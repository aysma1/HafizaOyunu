#include "MainWindow.h"
#include "ui_MainWindow.h"
#include "Card.h"
#include <algorithm>
#include <QStringList>
#include <random>
#include <QTimer>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    QString back = ":/img/card.png";
    QStringList images = {":/img/avocado.png", ":/img/banana.png",
                          ":/img/strawberry.png", ":/img/grape.png",
                          ":/img/lemon.png"};

    QPushButton* btns[10] = {ui->pushButton1, ui->pushButton2, ui->pushButton3, ui->pushButton4,
                             ui->pushButton5, ui->pushButton6, ui->pushButton7, ui->pushButton8,
                             ui->pushButton9, ui->pushButton10};


    QStringList cardImages;
    for (const QString& img : images) {
        cardImages.append(img);
        cardImages.append(img);
    }

    std::random_device random;
    std::mt19937 c(random());

    std::shuffle(cardImages.begin(), cardImages.end(), c);

    for (int i = 0; i < 10; ++i) {
        Card* c = new Card(btns[i], cardImages[i], back, this);
        cards.append(c);

        connect(c, &Card::flippedCard, this, &MainWindow::onCardFlipped);
    }
}


MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::onCardFlipped(Card* card, bool isFlipped)
{
    ui->labelFailCount->setText("Basarisiz olma sayisi: " + QString::number(failCount));

    if(card->isMatched())
        return;

    if(!isFlipped){
        openedCards.removeOne(card);
        return;
    }

    if(openedCards.contains(card))
        return;

    if(openedCards.size() == 2){
        Card* card1 = openedCards[0];
        Card* card2 = openedCards[1];

        if(!card1->isMatched() && !card2->isMatched()) {
            card1->flip();
            card2->flip();
        }

        openedCards.clear();
    }

    openedCards.append(card);

    if(openedCards.size() == 2){
        Card* card1 = openedCards[0];
        Card* card2 = openedCards[1];

        if(card1->getImage() == card2->getImage()){
            card1->setMatched(true);
            card2->setMatched(true);

            openedCards.clear();
        }
        else{
            failCount++;
        }

    }
}

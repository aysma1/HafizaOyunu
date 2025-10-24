#include "Card.h"
#include <QIcon>
#include <QSize>

Card::Card(QPushButton* button, const QString& frontImage, const QString& backImage, QObject* parent)
    :QObject(parent), button(button), frontImage(frontImage), backImage(backImage), flipped(false)
{
    button->setIcon(QIcon(backImage));
    QSize size = button->size();
    button->setIconSize(size);

    button->setText("");

    connect(button, &QPushButton::clicked, this, &Card::flip);
}

void Card::flip()
{
    if(matched)
        return;

    if (!flipped)
        button->setIcon(QIcon(frontImage));
    else
        button->setIcon(QIcon(backImage));

    flipped = !flipped;
    emit flippedCard(this, flipped);
}

bool Card::isFlipped() const { return flipped; }

QString Card::getImage() const { return frontImage; }

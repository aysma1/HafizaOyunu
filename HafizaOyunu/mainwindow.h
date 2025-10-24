#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QVector>
#include "card.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onCardFlipped(Card* card, bool isFlipped);

private:
    Ui::MainWindow *ui;
    QVector<Card*> cards;
    QVector<Card*> openedCards;
    int failCount = 0;
};
#endif // MAINWINDOW_H

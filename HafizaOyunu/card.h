#ifndef CARD_H
#define CARD_H

#include <QObject>
#include <QPushButton>
#include <QString>

class Card : public QObject
{
    Q_OBJECT
public:
    Card(QPushButton* button, const QString& frontImage, const QString& backImage, QObject* parent = nullptr);

    void flip();
    bool isFlipped() const;
    QString getImage() const;

    bool isMatched() const {return matched;}
    void setMatched(bool m) {matched = m;}

signals:
    void flippedCard(Card* card, bool isFlipped);

private:
    QPushButton* button;
    QString frontImage;
    QString backImage;
    bool flipped;
    bool matched = false;
};

#endif // CARD_H

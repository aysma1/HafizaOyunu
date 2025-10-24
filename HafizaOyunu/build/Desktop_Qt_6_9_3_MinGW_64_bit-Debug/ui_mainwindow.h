/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *pushButton1;
    QPushButton *pushButton2;
    QPushButton *pushButton3;
    QPushButton *pushButton4;
    QPushButton *pushButton5;
    QPushButton *pushButton6;
    QPushButton *pushButton7;
    QPushButton *pushButton8;
    QPushButton *pushButton9;
    QPushButton *pushButton10;
    QLabel *labelFailCount;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        pushButton1 = new QPushButton(centralwidget);
        pushButton1->setObjectName("pushButton1");
        pushButton1->setGeometry(QRect(20, 20, 111, 131));
        pushButton2 = new QPushButton(centralwidget);
        pushButton2->setObjectName("pushButton2");
        pushButton2->setGeometry(QRect(160, 20, 111, 131));
        pushButton3 = new QPushButton(centralwidget);
        pushButton3->setObjectName("pushButton3");
        pushButton3->setGeometry(QRect(300, 20, 111, 131));
        pushButton4 = new QPushButton(centralwidget);
        pushButton4->setObjectName("pushButton4");
        pushButton4->setGeometry(QRect(440, 20, 111, 131));
        pushButton5 = new QPushButton(centralwidget);
        pushButton5->setObjectName("pushButton5");
        pushButton5->setGeometry(QRect(580, 20, 111, 131));
        pushButton6 = new QPushButton(centralwidget);
        pushButton6->setObjectName("pushButton6");
        pushButton6->setGeometry(QRect(20, 180, 111, 131));
        pushButton7 = new QPushButton(centralwidget);
        pushButton7->setObjectName("pushButton7");
        pushButton7->setGeometry(QRect(160, 180, 111, 131));
        pushButton8 = new QPushButton(centralwidget);
        pushButton8->setObjectName("pushButton8");
        pushButton8->setGeometry(QRect(300, 180, 111, 131));
        pushButton9 = new QPushButton(centralwidget);
        pushButton9->setObjectName("pushButton9");
        pushButton9->setGeometry(QRect(440, 180, 111, 131));
        pushButton10 = new QPushButton(centralwidget);
        pushButton10->setObjectName("pushButton10");
        pushButton10->setGeometry(QRect(580, 180, 111, 131));
        labelFailCount = new QLabel(centralwidget);
        labelFailCount->setObjectName("labelFailCount");
        labelFailCount->setGeometry(QRect(38, 405, 441, 61));
        QFont font;
        font.setPointSize(30);
        labelFailCount->setFont(font);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        pushButton1->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        pushButton2->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        pushButton3->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        pushButton4->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        pushButton5->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        pushButton6->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        pushButton7->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        pushButton8->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        pushButton9->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        pushButton10->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        labelFailCount->setText(QCoreApplication::translate("MainWindow", "Basarisiz olma sayisi: ", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H

/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *action_A_2;
    QAction *action_Kaydet;
    QAction *action_Farkl_Kaydet;
    QAction *action_leri;
    QAction *action_Geri;
    QAction *actionResim_Ekle;
    QAction *actionResmi_Kald_r;
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QTextEdit *textEdit;
    QMenuBar *menuBar;
    QMenu *menu_Dosya;
    QToolBar *toolBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        action_A_2 = new QAction(MainWindow);
        action_A_2->setObjectName("action_A_2");
        QIcon icon;
        icon.addFile(QString::fromUtf8("images/Ac.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        action_A_2->setIcon(icon);
        action_A_2->setAutoRepeat(true);
        action_Kaydet = new QAction(MainWindow);
        action_Kaydet->setObjectName("action_Kaydet");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8("images/Kaydet.jpg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        action_Kaydet->setIcon(icon1);
        action_Farkl_Kaydet = new QAction(MainWindow);
        action_Farkl_Kaydet->setObjectName("action_Farkl_Kaydet");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8("images/farkliKaydet.jpg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        action_Farkl_Kaydet->setIcon(icon2);
        action_leri = new QAction(MainWindow);
        action_leri->setObjectName("action_leri");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8("images/ileri.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        action_leri->setIcon(icon3);
        action_Geri = new QAction(MainWindow);
        action_Geri->setObjectName("action_Geri");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8("images/geri.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        action_Geri->setIcon(icon4);
        actionResim_Ekle = new QAction(MainWindow);
        actionResim_Ekle->setObjectName("actionResim_Ekle");
        actionResmi_Kald_r = new QAction(MainWindow);
        actionResmi_Kald_r->setObjectName("actionResmi_Kald_r");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");

        gridLayout->addWidget(textEdit, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menuBar = new QMenuBar(MainWindow);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 800, 25));
        menu_Dosya = new QMenu(menuBar);
        menu_Dosya->setObjectName("menu_Dosya");
        MainWindow->setMenuBar(menuBar);
        toolBar = new QToolBar(MainWindow);
        toolBar->setObjectName("toolBar");
        toolBar->setToolButtonStyle(Qt::ToolButtonStyle::ToolButtonIconOnly);
        MainWindow->addToolBar(Qt::ToolBarArea::TopToolBarArea, toolBar);

        menuBar->addAction(menu_Dosya->menuAction());
        menu_Dosya->addAction(action_A_2);
        menu_Dosya->addAction(action_Kaydet);
        menu_Dosya->addAction(action_Farkl_Kaydet);
        menu_Dosya->addSeparator();
        menu_Dosya->addAction(action_leri);
        menu_Dosya->addAction(action_Geri);
        toolBar->addSeparator();
        toolBar->addAction(action_A_2);
        toolBar->addAction(action_Kaydet);
        toolBar->addAction(action_Farkl_Kaydet);
        toolBar->addAction(action_Geri);
        toolBar->addAction(action_leri);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        action_A_2->setText(QCoreApplication::translate("MainWindow", "&A\303\247", nullptr));
        action_Kaydet->setText(QCoreApplication::translate("MainWindow", "&Kaydet", nullptr));
#if QT_CONFIG(shortcut)
        action_Kaydet->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+S", nullptr));
#endif // QT_CONFIG(shortcut)
        action_Farkl_Kaydet->setText(QCoreApplication::translate("MainWindow", "&Farkl\304\261 Kaydet", nullptr));
        action_leri->setText(QCoreApplication::translate("MainWindow", "&\304\260leri", nullptr));
        action_Geri->setText(QCoreApplication::translate("MainWindow", "&Geri", nullptr));
        actionResim_Ekle->setText(QCoreApplication::translate("MainWindow", "Resim Ekle", nullptr));
        actionResmi_Kald_r->setText(QCoreApplication::translate("MainWindow", "Resmi Kald\304\261r", nullptr));
        menu_Dosya->setTitle(QCoreApplication::translate("MainWindow", "&Dosya", nullptr));
        toolBar->setWindowTitle(QCoreApplication::translate("MainWindow", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H

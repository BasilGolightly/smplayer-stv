/********************************************************************************
** Form generated from reading UI file 'infowindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INFOWINDOW_H
#define UI_INFOWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_InfoWindow
{
public:
    QGridLayout *gridLayout;
    QTextBrowser *browser;
    QSpacerItem *horizontalSpacer;
    QPushButton *close_button;

    void setupUi(QWidget *InfoWindow)
    {
        if (InfoWindow->objectName().isEmpty())
            InfoWindow->setObjectName(QString::fromUtf8("InfoWindow"));
        InfoWindow->resize(431, 478);
        InfoWindow->setWindowTitle(QString::fromUtf8("Information"));
        gridLayout = new QGridLayout(InfoWindow);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        browser = new QTextBrowser(InfoWindow);
        browser->setObjectName(QString::fromUtf8("browser"));

        gridLayout->addWidget(browser, 0, 0, 1, 2);

        horizontalSpacer = new QSpacerItem(319, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 1, 0, 1, 1);

        close_button = new QPushButton(InfoWindow);
        close_button->setObjectName(QString::fromUtf8("close_button"));

        gridLayout->addWidget(close_button, 1, 1, 1, 1);


        retranslateUi(InfoWindow);
        QObject::connect(close_button, SIGNAL(clicked()), InfoWindow, SLOT(close()));

        QMetaObject::connectSlotsByName(InfoWindow);
    } // setupUi

    void retranslateUi(QWidget *InfoWindow)
    {
        close_button->setText(QCoreApplication::translate("InfoWindow", "&Close", nullptr));
        (void)InfoWindow;
    } // retranslateUi

};

namespace Ui {
    class InfoWindow: public Ui_InfoWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INFOWINDOW_H

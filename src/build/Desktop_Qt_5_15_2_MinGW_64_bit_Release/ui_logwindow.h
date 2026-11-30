/********************************************************************************
** Form generated from reading UI file 'logwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGWINDOW_H
#define UI_LOGWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LogWindow
{
public:
    QVBoxLayout *vboxLayout;
    QTextEdit *browser;
    QHBoxLayout *hboxLayout;
    QSpacerItem *spacerItem;
    QPushButton *saveButton;
    QPushButton *copyButton;
    QPushButton *closeButton;

    void setupUi(QWidget *LogWindow)
    {
        if (LogWindow->objectName().isEmpty())
            LogWindow->setObjectName(QString::fromUtf8("LogWindow"));
        LogWindow->resize(615, 541);
        LogWindow->setWindowTitle(QString::fromUtf8("Log Window"));
        vboxLayout = new QVBoxLayout(LogWindow);
        vboxLayout->setSpacing(6);
        vboxLayout->setContentsMargins(11, 11, 11, 11);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        browser = new QTextEdit(LogWindow);
        browser->setObjectName(QString::fromUtf8("browser"));
        browser->setReadOnly(true);

        vboxLayout->addWidget(browser);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        spacerItem = new QSpacerItem(191, 21, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);

        saveButton = new QPushButton(LogWindow);
        saveButton->setObjectName(QString::fromUtf8("saveButton"));

        hboxLayout->addWidget(saveButton);

        copyButton = new QPushButton(LogWindow);
        copyButton->setObjectName(QString::fromUtf8("copyButton"));

        hboxLayout->addWidget(copyButton);

        closeButton = new QPushButton(LogWindow);
        closeButton->setObjectName(QString::fromUtf8("closeButton"));

        hboxLayout->addWidget(closeButton);


        vboxLayout->addLayout(hboxLayout);


        retranslateUi(LogWindow);
        QObject::connect(closeButton, SIGNAL(clicked()), LogWindow, SLOT(close()));

        QMetaObject::connectSlotsByName(LogWindow);
    } // setupUi

    void retranslateUi(QWidget *LogWindow)
    {
#if QT_CONFIG(tooltip)
        saveButton->setToolTip(QCoreApplication::translate("LogWindow", "Save", nullptr));
#endif // QT_CONFIG(tooltip)
        saveButton->setText(QCoreApplication::translate("LogWindow", "Save", nullptr));
#if QT_CONFIG(tooltip)
        copyButton->setToolTip(QCoreApplication::translate("LogWindow", "Copy to clipboard", nullptr));
#endif // QT_CONFIG(tooltip)
        copyButton->setText(QCoreApplication::translate("LogWindow", "Copy to clipboard", nullptr));
#if QT_CONFIG(tooltip)
        closeButton->setToolTip(QCoreApplication::translate("LogWindow", "Close", nullptr));
#endif // QT_CONFIG(tooltip)
        closeButton->setText(QCoreApplication::translate("LogWindow", "&Close", nullptr));
        (void)LogWindow;
    } // retranslateUi

};

namespace Ui {
    class LogWindow: public Ui_LogWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGWINDOW_H

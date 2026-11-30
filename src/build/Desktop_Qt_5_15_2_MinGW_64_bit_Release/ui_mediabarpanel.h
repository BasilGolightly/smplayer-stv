/********************************************************************************
** Form generated from reading UI file 'mediabarpanel.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MEDIABARPANEL_H
#define UI_MEDIABARPANEL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MediaBarPanel
{
public:

    void setupUi(QWidget *MediaBarPanel)
    {
        if (MediaBarPanel->objectName().isEmpty())
            MediaBarPanel->setObjectName(QString::fromUtf8("MediaBarPanel"));
        MediaBarPanel->resize(400, 300);
        MediaBarPanel->setWindowTitle(QString::fromUtf8("Form"));

        retranslateUi(MediaBarPanel);

        QMetaObject::connectSlotsByName(MediaBarPanel);
    } // setupUi

    void retranslateUi(QWidget *MediaBarPanel)
    {
        (void)MediaBarPanel;
    } // retranslateUi

};

namespace Ui {
    class MediaBarPanel: public Ui_MediaBarPanel {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MEDIABARPANEL_H

/********************************************************************************
** Form generated from reading UI file 'mediapanel.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MEDIAPANEL_H
#define UI_MEDIAPANEL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MediaPanelClass
{
public:

    void setupUi(QWidget *MediaPanelClass)
    {
        if (MediaPanelClass->objectName().isEmpty())
            MediaPanelClass->setObjectName(QString::fromUtf8("MediaPanelClass"));
        MediaPanelClass->resize(400, 300);
        MediaPanelClass->setWindowTitle(QString::fromUtf8("MediaPanel"));

        retranslateUi(MediaPanelClass);

        QMetaObject::connectSlotsByName(MediaPanelClass);
    } // setupUi

    void retranslateUi(QWidget *MediaPanelClass)
    {
        (void)MediaPanelClass;
    } // retranslateUi

};

namespace Ui {
    class MediaPanelClass: public Ui_MediaPanelClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MEDIAPANEL_H

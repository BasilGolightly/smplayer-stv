/********************************************************************************
** Form generated from reading UI file 'openwithdevicedialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_OPENWITHDEVICEDIALOG_H
#define UI_OPENWITHDEVICEDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QVBoxLayout>
#include "qrcode/qrcodelabel.h"

QT_BEGIN_NAMESPACE

class Ui_OpenWithDeviceDialog
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label1;
    QRCodeLabel *qrcodelabel;
    QLabel *label2;
    QLineEdit *url_edit;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *OpenWithDeviceDialog)
    {
        if (OpenWithDeviceDialog->objectName().isEmpty())
            OpenWithDeviceDialog->setObjectName(QString::fromUtf8("OpenWithDeviceDialog"));
        OpenWithDeviceDialog->resize(400, 300);
        verticalLayout = new QVBoxLayout(OpenWithDeviceDialog);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label1 = new QLabel(OpenWithDeviceDialog);
        label1->setObjectName(QString::fromUtf8("label1"));
        label1->setWordWrap(true);

        verticalLayout->addWidget(label1);

        qrcodelabel = new QRCodeLabel(OpenWithDeviceDialog);
        qrcodelabel->setObjectName(QString::fromUtf8("qrcodelabel"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(qrcodelabel->sizePolicy().hasHeightForWidth());
        qrcodelabel->setSizePolicy(sizePolicy);
        qrcodelabel->setFrameShape(QFrame::Box);
        qrcodelabel->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(qrcodelabel);

        label2 = new QLabel(OpenWithDeviceDialog);
        label2->setObjectName(QString::fromUtf8("label2"));
        label2->setWordWrap(true);

        verticalLayout->addWidget(label2);

        url_edit = new QLineEdit(OpenWithDeviceDialog);
        url_edit->setObjectName(QString::fromUtf8("url_edit"));
        url_edit->setReadOnly(true);

        verticalLayout->addWidget(url_edit);

        buttonBox = new QDialogButtonBox(OpenWithDeviceDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Close);

        verticalLayout->addWidget(buttonBox);


        retranslateUi(OpenWithDeviceDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), OpenWithDeviceDialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), OpenWithDeviceDialog, SLOT(reject()));

        QMetaObject::connectSlotsByName(OpenWithDeviceDialog);
    } // setupUi

    void retranslateUi(QDialog *OpenWithDeviceDialog)
    {
        OpenWithDeviceDialog->setWindowTitle(QCoreApplication::translate("OpenWithDeviceDialog", "Play on device", nullptr));
        label1->setText(QCoreApplication::translate("OpenWithDeviceDialog", "To play this video in a smartphone or tablet, scan the following QR code with your device:", nullptr));
        label2->setText(QCoreApplication::translate("OpenWithDeviceDialog", "Or open this URL in your device's media player:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class OpenWithDeviceDialog: public Ui_OpenWithDeviceDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_OPENWITHDEVICEDIALOG_H

/********************************************************************************
** Form generated from reading UI file 'stereo3ddialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_STEREO3DDIALOG_H
#define UI_STEREO3DDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_Stereo3dDialog
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QComboBox *in_combo;
    QLabel *label_2;
    QComboBox *out_combo;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *Stereo3dDialog)
    {
        if (Stereo3dDialog->objectName().isEmpty())
            Stereo3dDialog->setObjectName(QString::fromUtf8("Stereo3dDialog"));
        Stereo3dDialog->resize(378, 157);
        verticalLayout = new QVBoxLayout(Stereo3dDialog);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(Stereo3dDialog);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout->addWidget(label);

        in_combo = new QComboBox(Stereo3dDialog);
        in_combo->setObjectName(QString::fromUtf8("in_combo"));

        verticalLayout->addWidget(in_combo);

        label_2 = new QLabel(Stereo3dDialog);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout->addWidget(label_2);

        out_combo = new QComboBox(Stereo3dDialog);
        out_combo->setObjectName(QString::fromUtf8("out_combo"));

        verticalLayout->addWidget(out_combo);

        buttonBox = new QDialogButtonBox(Stereo3dDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout->addWidget(buttonBox);

#if QT_CONFIG(shortcut)
        label->setBuddy(in_combo);
        label_2->setBuddy(out_combo);
#endif // QT_CONFIG(shortcut)

        retranslateUi(Stereo3dDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), Stereo3dDialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), Stereo3dDialog, SLOT(reject()));

        QMetaObject::connectSlotsByName(Stereo3dDialog);
    } // setupUi

    void retranslateUi(QDialog *Stereo3dDialog)
    {
        Stereo3dDialog->setWindowTitle(QCoreApplication::translate("Stereo3dDialog", "Stereo 3D filter", nullptr));
        label->setText(QCoreApplication::translate("Stereo3dDialog", "&3D format of the video:", nullptr));
        label_2->setText(QCoreApplication::translate("Stereo3dDialog", "&Output format:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Stereo3dDialog: public Ui_Stereo3dDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_STEREO3DDIALOG_H

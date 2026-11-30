/********************************************************************************
** Form generated from reading UI file 'vdpauproperties.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VDPAUPROPERTIES_H
#define UI_VDPAUPROPERTIES_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_VDPAUProperties
{
public:
    QVBoxLayout *vboxLayout;
    QLabel *label;
    QCheckBox *ffh264vdpau_check;
    QCheckBox *ffmpeg12vdpau_check;
    QCheckBox *ffwmv3vdpau_check;
    QCheckBox *ffvc1vdpau_check;
    QCheckBox *ffodivxvdpau_check;
    QCheckBox *ffhevcvdpau_check;
    QFrame *line;
    QCheckBox *disable_filters_check;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *VDPAUProperties)
    {
        if (VDPAUProperties->objectName().isEmpty())
            VDPAUProperties->setObjectName(QString::fromUtf8("VDPAUProperties"));
        VDPAUProperties->resize(394, 273);
        vboxLayout = new QVBoxLayout(VDPAUProperties);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        label = new QLabel(VDPAUProperties);
        label->setObjectName(QString::fromUtf8("label"));
        label->setWordWrap(true);

        vboxLayout->addWidget(label);

        ffh264vdpau_check = new QCheckBox(VDPAUProperties);
        ffh264vdpau_check->setObjectName(QString::fromUtf8("ffh264vdpau_check"));
        ffh264vdpau_check->setText(QString::fromUtf8("ffh&264vdpau"));

        vboxLayout->addWidget(ffh264vdpau_check);

        ffmpeg12vdpau_check = new QCheckBox(VDPAUProperties);
        ffmpeg12vdpau_check->setObjectName(QString::fromUtf8("ffmpeg12vdpau_check"));
        ffmpeg12vdpau_check->setText(QString::fromUtf8("ff&mpeg12vdpau"));

        vboxLayout->addWidget(ffmpeg12vdpau_check);

        ffwmv3vdpau_check = new QCheckBox(VDPAUProperties);
        ffwmv3vdpau_check->setObjectName(QString::fromUtf8("ffwmv3vdpau_check"));
        ffwmv3vdpau_check->setText(QString::fromUtf8("ff&wmv3vdpau"));

        vboxLayout->addWidget(ffwmv3vdpau_check);

        ffvc1vdpau_check = new QCheckBox(VDPAUProperties);
        ffvc1vdpau_check->setObjectName(QString::fromUtf8("ffvc1vdpau_check"));
        ffvc1vdpau_check->setText(QString::fromUtf8("ff&vc1vdpau"));

        vboxLayout->addWidget(ffvc1vdpau_check);

        ffodivxvdpau_check = new QCheckBox(VDPAUProperties);
        ffodivxvdpau_check->setObjectName(QString::fromUtf8("ffodivxvdpau_check"));
        ffodivxvdpau_check->setText(QString::fromUtf8("ffodiv&xvdpau"));

        vboxLayout->addWidget(ffodivxvdpau_check);

        ffhevcvdpau_check = new QCheckBox(VDPAUProperties);
        ffhevcvdpau_check->setObjectName(QString::fromUtf8("ffhevcvdpau_check"));
        ffhevcvdpau_check->setText(QString::fromUtf8("ff&hevcvdpau"));

        vboxLayout->addWidget(ffhevcvdpau_check);

        line = new QFrame(VDPAUProperties);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        vboxLayout->addWidget(line);

        disable_filters_check = new QCheckBox(VDPAUProperties);
        disable_filters_check->setObjectName(QString::fromUtf8("disable_filters_check"));

        vboxLayout->addWidget(disable_filters_check);

        buttonBox = new QDialogButtonBox(VDPAUProperties);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        vboxLayout->addWidget(buttonBox);


        retranslateUi(VDPAUProperties);
        QObject::connect(buttonBox, SIGNAL(accepted()), VDPAUProperties, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), VDPAUProperties, SLOT(reject()));

        QMetaObject::connectSlotsByName(VDPAUProperties);
    } // setupUi

    void retranslateUi(QDialog *VDPAUProperties)
    {
        VDPAUProperties->setWindowTitle(QCoreApplication::translate("VDPAUProperties", "VDPAU Properties", nullptr));
        label->setText(QCoreApplication::translate("VDPAUProperties", "Select the vdpau codecs to use. Not all of them may work.", nullptr));
        disable_filters_check->setText(QCoreApplication::translate("VDPAUProperties", "&Disable software video filters", nullptr));
    } // retranslateUi

};

namespace Ui {
    class VDPAUProperties: public Ui_VDPAUProperties {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VDPAUPROPERTIES_H

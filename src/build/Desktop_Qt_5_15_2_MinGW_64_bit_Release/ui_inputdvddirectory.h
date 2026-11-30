/********************************************************************************
** Form generated from reading UI file 'inputdvddirectory.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INPUTDVDDIRECTORY_H
#define UI_INPUTDVDDIRECTORY_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_InputDVDDirectory
{
public:
    QVBoxLayout *vboxLayout;
    QLabel *intro_text;
    QHBoxLayout *hboxLayout;
    QLineEdit *dvd_directory_edit;
    QPushButton *searchButton;
    QFrame *line1;
    QHBoxLayout *hboxLayout1;
    QSpacerItem *spacerItem;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *InputDVDDirectory)
    {
        if (InputDVDDirectory->objectName().isEmpty())
            InputDVDDirectory->setObjectName(QString::fromUtf8("InputDVDDirectory"));
        InputDVDDirectory->resize(586, 140);
        InputDVDDirectory->setModal(true);
        vboxLayout = new QVBoxLayout(InputDVDDirectory);
        vboxLayout->setSpacing(6);
        vboxLayout->setContentsMargins(9, 9, 9, 9);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        intro_text = new QLabel(InputDVDDirectory);
        intro_text->setObjectName(QString::fromUtf8("intro_text"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(intro_text->sizePolicy().hasHeightForWidth());
        intro_text->setSizePolicy(sizePolicy);
        intro_text->setAlignment(Qt::AlignVCenter);
        intro_text->setWordWrap(true);

        vboxLayout->addWidget(intro_text);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        dvd_directory_edit = new QLineEdit(InputDVDDirectory);
        dvd_directory_edit->setObjectName(QString::fromUtf8("dvd_directory_edit"));
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(dvd_directory_edit->sizePolicy().hasHeightForWidth());
        dvd_directory_edit->setSizePolicy(sizePolicy1);

        hboxLayout->addWidget(dvd_directory_edit);

        searchButton = new QPushButton(InputDVDDirectory);
        searchButton->setObjectName(QString::fromUtf8("searchButton"));

        hboxLayout->addWidget(searchButton);


        vboxLayout->addLayout(hboxLayout);

        line1 = new QFrame(InputDVDDirectory);
        line1->setObjectName(QString::fromUtf8("line1"));
        sizePolicy1.setHeightForWidth(line1->sizePolicy().hasHeightForWidth());
        line1->setSizePolicy(sizePolicy1);
        line1->setFrameShape(QFrame::HLine);
        line1->setFrameShadow(QFrame::Sunken);
        line1->setFrameShape(QFrame::HLine);

        vboxLayout->addWidget(line1);

        hboxLayout1 = new QHBoxLayout();
        hboxLayout1->setSpacing(6);
        hboxLayout1->setContentsMargins(0, 0, 0, 0);
        hboxLayout1->setObjectName(QString::fromUtf8("hboxLayout1"));
        spacerItem = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout1->addItem(spacerItem);

        buttonBox = new QDialogButtonBox(InputDVDDirectory);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::NoButton|QDialogButtonBox::Ok);

        hboxLayout1->addWidget(buttonBox);


        vboxLayout->addLayout(hboxLayout1);


        retranslateUi(InputDVDDirectory);
        QObject::connect(buttonBox, SIGNAL(accepted()), InputDVDDirectory, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), InputDVDDirectory, SLOT(reject()));

        QMetaObject::connectSlotsByName(InputDVDDirectory);
    } // setupUi

    void retranslateUi(QDialog *InputDVDDirectory)
    {
        InputDVDDirectory->setWindowTitle(QCoreApplication::translate("InputDVDDirectory", "SMPlayer - Play a DVD from a folder", nullptr));
        intro_text->setText(QCoreApplication::translate("InputDVDDirectory", "You can play a DVD from your hard disc. Just select the folder which contains the VIDEO_TS and AUDIO_TS directories.", nullptr));
        searchButton->setText(QCoreApplication::translate("InputDVDDirectory", "Choose a directory...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class InputDVDDirectory: public Ui_InputDVDDirectory {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INPUTDVDDIRECTORY_H

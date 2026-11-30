/********************************************************************************
** Form generated from reading UI file 'inputmplayerversion.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INPUTMPLAYERVERSION_H
#define UI_INPUTMPLAYERVERSION_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_InputMplayerVersion
{
public:
    QVBoxLayout *vboxLayout;
    QLabel *message;
    QSpacerItem *spacerItem;
    QLabel *label;
    QLineEdit *orig_string;
    QSpacerItem *spacerItem1;
    QHBoxLayout *hboxLayout;
    QLabel *label_2;
    QComboBox *version_combo;
    QFrame *line;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *InputMplayerVersion)
    {
        if (InputMplayerVersion->objectName().isEmpty())
            InputMplayerVersion->setObjectName(QString::fromUtf8("InputMplayerVersion"));
        InputMplayerVersion->resize(458, 199);
        vboxLayout = new QVBoxLayout(InputMplayerVersion);
        vboxLayout->setSpacing(6);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        vboxLayout->setContentsMargins(9, 9, 9, 9);
        message = new QLabel(InputMplayerVersion);
        message->setObjectName(QString::fromUtf8("message"));
        message->setWordWrap(true);

        vboxLayout->addWidget(message);

        spacerItem = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout->addItem(spacerItem);

        label = new QLabel(InputMplayerVersion);
        label->setObjectName(QString::fromUtf8("label"));

        vboxLayout->addWidget(label);

        orig_string = new QLineEdit(InputMplayerVersion);
        orig_string->setObjectName(QString::fromUtf8("orig_string"));
        orig_string->setReadOnly(true);

        vboxLayout->addWidget(orig_string);

        spacerItem1 = new QSpacerItem(20, 31, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout->addItem(spacerItem1);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(InputMplayerVersion);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        hboxLayout->addWidget(label_2);

        version_combo = new QComboBox(InputMplayerVersion);
        version_combo->addItem(QString());
        version_combo->addItem(QString());
        version_combo->addItem(QString());
        version_combo->setObjectName(QString::fromUtf8("version_combo"));

        hboxLayout->addWidget(version_combo);


        vboxLayout->addLayout(hboxLayout);

        line = new QFrame(InputMplayerVersion);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        vboxLayout->addWidget(line);

        buttonBox = new QDialogButtonBox(InputMplayerVersion);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::NoButton|QDialogButtonBox::Ok);

        vboxLayout->addWidget(buttonBox);

#if QT_CONFIG(shortcut)
        label_2->setBuddy(version_combo);
#endif // QT_CONFIG(shortcut)

        retranslateUi(InputMplayerVersion);
        QObject::connect(buttonBox, SIGNAL(accepted()), InputMplayerVersion, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), InputMplayerVersion, SLOT(reject()));

        QMetaObject::connectSlotsByName(InputMplayerVersion);
    } // setupUi

    void retranslateUi(QDialog *InputMplayerVersion)
    {
        InputMplayerVersion->setWindowTitle(QCoreApplication::translate("InputMplayerVersion", "SMPlayer - Enter the MPlayer version", nullptr));
        message->setText(QCoreApplication::translate("InputMplayerVersion", "SMPlayer couldn't identify the MPlayer version you're using.", nullptr));
        label->setText(QCoreApplication::translate("InputMplayerVersion", "Version reported by MPlayer:", nullptr));
        label_2->setText(QCoreApplication::translate("InputMplayerVersion", "Please, &select the correct version:", nullptr));
        version_combo->setItemText(0, QCoreApplication::translate("InputMplayerVersion", "1.0rc1 or older", nullptr));
        version_combo->setItemText(1, QCoreApplication::translate("InputMplayerVersion", "1.0rc2", nullptr));
        version_combo->setItemText(2, QCoreApplication::translate("InputMplayerVersion", "1.0rc3 or newer", nullptr));

    } // retranslateUi

};

namespace Ui {
    class InputMplayerVersion: public Ui_InputMplayerVersion {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INPUTMPLAYERVERSION_H

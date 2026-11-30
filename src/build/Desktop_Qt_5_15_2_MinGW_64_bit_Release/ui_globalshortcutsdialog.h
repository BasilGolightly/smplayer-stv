/********************************************************************************
** Form generated from reading UI file 'globalshortcutsdialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GLOBALSHORTCUTSDIALOG_H
#define UI_GLOBALSHORTCUTSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_GlobalShortcutsDialog
{
public:
    QGridLayout *gridLayout;
    QLabel *info_label;
    QVBoxLayout *verticalLayout;
    QCheckBox *play_check;
    QCheckBox *stop_check;
    QCheckBox *previous_check;
    QCheckBox *next_check;
    QCheckBox *pause_check;
    QSpacerItem *verticalSpacer_3;
    QDialogButtonBox *buttonBox;
    QVBoxLayout *verticalLayout_2;
    QCheckBox *record_check;
    QCheckBox *mute_check;
    QCheckBox *voldown_check;
    QCheckBox *volup_check;
    QSpacerItem *verticalSpacer_2;

    void setupUi(QDialog *GlobalShortcutsDialog)
    {
        if (GlobalShortcutsDialog->objectName().isEmpty())
            GlobalShortcutsDialog->setObjectName(QString::fromUtf8("GlobalShortcutsDialog"));
        GlobalShortcutsDialog->setWindowModality(Qt::WindowModal);
        GlobalShortcutsDialog->resize(400, 216);
        GlobalShortcutsDialog->setWindowTitle(QString::fromUtf8("Dialog"));
        gridLayout = new QGridLayout(GlobalShortcutsDialog);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        info_label = new QLabel(GlobalShortcutsDialog);
        info_label->setObjectName(QString::fromUtf8("info_label"));
        info_label->setWordWrap(true);

        gridLayout->addWidget(info_label, 0, 0, 1, 2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        play_check = new QCheckBox(GlobalShortcutsDialog);
        play_check->setObjectName(QString::fromUtf8("play_check"));

        verticalLayout->addWidget(play_check);

        stop_check = new QCheckBox(GlobalShortcutsDialog);
        stop_check->setObjectName(QString::fromUtf8("stop_check"));

        verticalLayout->addWidget(stop_check);

        previous_check = new QCheckBox(GlobalShortcutsDialog);
        previous_check->setObjectName(QString::fromUtf8("previous_check"));

        verticalLayout->addWidget(previous_check);

        next_check = new QCheckBox(GlobalShortcutsDialog);
        next_check->setObjectName(QString::fromUtf8("next_check"));

        verticalLayout->addWidget(next_check);

        pause_check = new QCheckBox(GlobalShortcutsDialog);
        pause_check->setObjectName(QString::fromUtf8("pause_check"));

        verticalLayout->addWidget(pause_check);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_3);


        gridLayout->addLayout(verticalLayout, 1, 0, 1, 1);

        buttonBox = new QDialogButtonBox(GlobalShortcutsDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 2, 0, 1, 2);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        record_check = new QCheckBox(GlobalShortcutsDialog);
        record_check->setObjectName(QString::fromUtf8("record_check"));

        verticalLayout_2->addWidget(record_check);

        mute_check = new QCheckBox(GlobalShortcutsDialog);
        mute_check->setObjectName(QString::fromUtf8("mute_check"));

        verticalLayout_2->addWidget(mute_check);

        voldown_check = new QCheckBox(GlobalShortcutsDialog);
        voldown_check->setObjectName(QString::fromUtf8("voldown_check"));

        verticalLayout_2->addWidget(voldown_check);

        volup_check = new QCheckBox(GlobalShortcutsDialog);
        volup_check->setObjectName(QString::fromUtf8("volup_check"));

        verticalLayout_2->addWidget(volup_check);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);


        gridLayout->addLayout(verticalLayout_2, 1, 1, 1, 1);

        QWidget::setTabOrder(play_check, stop_check);
        QWidget::setTabOrder(stop_check, previous_check);
        QWidget::setTabOrder(previous_check, next_check);
        QWidget::setTabOrder(next_check, pause_check);
        QWidget::setTabOrder(pause_check, record_check);
        QWidget::setTabOrder(record_check, mute_check);
        QWidget::setTabOrder(mute_check, voldown_check);
        QWidget::setTabOrder(voldown_check, volup_check);
        QWidget::setTabOrder(volup_check, buttonBox);

        retranslateUi(GlobalShortcutsDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), GlobalShortcutsDialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), GlobalShortcutsDialog, SLOT(reject()));

        QMetaObject::connectSlotsByName(GlobalShortcutsDialog);
    } // setupUi

    void retranslateUi(QDialog *GlobalShortcutsDialog)
    {
        info_label->setText(QCoreApplication::translate("GlobalShortcutsDialog", "Select the multimedia keys that SMPlayer will capture.", nullptr));
        play_check->setText(QCoreApplication::translate("GlobalShortcutsDialog", "Media &Play", nullptr));
        stop_check->setText(QCoreApplication::translate("GlobalShortcutsDialog", "Media &Stop", nullptr));
        previous_check->setText(QCoreApplication::translate("GlobalShortcutsDialog", "Media Pre&vious", nullptr));
        next_check->setText(QCoreApplication::translate("GlobalShortcutsDialog", "Media &Next", nullptr));
        pause_check->setText(QCoreApplication::translate("GlobalShortcutsDialog", "Media P&ause", nullptr));
        record_check->setText(QCoreApplication::translate("GlobalShortcutsDialog", "Media &Record", nullptr));
        mute_check->setText(QCoreApplication::translate("GlobalShortcutsDialog", "Volume &Mute", nullptr));
        voldown_check->setText(QCoreApplication::translate("GlobalShortcutsDialog", "Volume &Down", nullptr));
        volup_check->setText(QCoreApplication::translate("GlobalShortcutsDialog", "Volume &Up", nullptr));
        (void)GlobalShortcutsDialog;
    } // retranslateUi

};

namespace Ui {
    class GlobalShortcutsDialog: public Ui_GlobalShortcutsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GLOBALSHORTCUTSDIALOG_H

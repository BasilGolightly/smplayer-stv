/********************************************************************************
** Form generated from reading UI file 'timedialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TIMEDIALOG_H
#define UI_TIMEDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTimeEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_TimeDialog
{
public:
    QVBoxLayout *vboxLayout;
    QHBoxLayout *hboxLayout;
    QLabel *time_label;
    QTimeEdit *time_edit;
    QFrame *line;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *TimeDialog)
    {
        if (TimeDialog->objectName().isEmpty())
            TimeDialog->setObjectName(QString::fromUtf8("TimeDialog"));
        TimeDialog->resize(195, 91);
        vboxLayout = new QVBoxLayout(TimeDialog);
        vboxLayout->setSpacing(6);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        vboxLayout->setContentsMargins(9, 9, 9, 9);
        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        time_label = new QLabel(TimeDialog);
        time_label->setObjectName(QString::fromUtf8("time_label"));
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(time_label->sizePolicy().hasHeightForWidth());
        time_label->setSizePolicy(sizePolicy);
        time_label->setAlignment(Qt::AlignCenter);

        hboxLayout->addWidget(time_label);

        time_edit = new QTimeEdit(TimeDialog);
        time_edit->setObjectName(QString::fromUtf8("time_edit"));

        hboxLayout->addWidget(time_edit);


        vboxLayout->addLayout(hboxLayout);

        line = new QFrame(TimeDialog);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        vboxLayout->addWidget(line);

        buttonBox = new QDialogButtonBox(TimeDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::NoButton|QDialogButtonBox::Ok);

        vboxLayout->addWidget(buttonBox);

#if QT_CONFIG(shortcut)
        time_label->setBuddy(time_edit);
#endif // QT_CONFIG(shortcut)

        retranslateUi(TimeDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), TimeDialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), TimeDialog, SLOT(reject()));

        QMetaObject::connectSlotsByName(TimeDialog);
    } // setupUi

    void retranslateUi(QDialog *TimeDialog)
    {
        time_label->setText(QCoreApplication::translate("TimeDialog", "&Jump to:", nullptr));
        (void)TimeDialog;
    } // retranslateUi

};

namespace Ui {
    class TimeDialog: public Ui_TimeDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TIMEDIALOG_H

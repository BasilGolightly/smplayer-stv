/********************************************************************************
** Form generated from reading UI file 'shutdowndialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SHUTDOWNDIALOG_H
#define UI_SHUTDOWNDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_ShutdownDialog
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *icon_label;
    QLabel *text_label;
    QFrame *line;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *ShutdownDialog)
    {
        if (ShutdownDialog->objectName().isEmpty())
            ShutdownDialog->setObjectName(QString::fromUtf8("ShutdownDialog"));
        ShutdownDialog->resize(472, 162);
        verticalLayout = new QVBoxLayout(ShutdownDialog);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        icon_label = new QLabel(ShutdownDialog);
        icon_label->setObjectName(QString::fromUtf8("icon_label"));
        icon_label->setMinimumSize(QSize(100, 0));
        icon_label->setText(QString::fromUtf8("icon"));
        icon_label->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(icon_label);

        text_label = new QLabel(ShutdownDialog);
        text_label->setObjectName(QString::fromUtf8("text_label"));
        QSizePolicy sizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(text_label->sizePolicy().hasHeightForWidth());
        text_label->setSizePolicy(sizePolicy);
        text_label->setText(QString::fromUtf8("text"));
        text_label->setWordWrap(true);

        horizontalLayout->addWidget(text_label);


        verticalLayout->addLayout(horizontalLayout);

        line = new QFrame(ShutdownDialog);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line);

        buttonBox = new QDialogButtonBox(ShutdownDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout->addWidget(buttonBox);


        retranslateUi(ShutdownDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), ShutdownDialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), ShutdownDialog, SLOT(reject()));

        QMetaObject::connectSlotsByName(ShutdownDialog);
    } // setupUi

    void retranslateUi(QDialog *ShutdownDialog)
    {
        ShutdownDialog->setWindowTitle(QCoreApplication::translate("ShutdownDialog", "Shutting down computer", nullptr));
#if QT_CONFIG(tooltip)
        icon_label->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
    } // retranslateUi

};

namespace Ui {
    class ShutdownDialog: public Ui_ShutdownDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SHUTDOWNDIALOG_H

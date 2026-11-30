/********************************************************************************
** Form generated from reading UI file 'errordialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ERRORDIALOG_H
#define UI_ERRORDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_ErrorDialog
{
public:
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout;
    QLabel *icon;
    QVBoxLayout *verticalLayout;
    QLabel *intro_label;
    QLabel *text;
    QFrame *line;
    QHBoxLayout *hboxLayout;
    QPushButton *viewlog_button;
    QSpacerItem *spacerItem;
    QDialogButtonBox *button_box;
    QTextEdit *log;

    void setupUi(QDialog *ErrorDialog)
    {
        if (ErrorDialog->objectName().isEmpty())
            ErrorDialog->setObjectName(QString::fromUtf8("ErrorDialog"));
        ErrorDialog->resize(512, 319);
        verticalLayout_2 = new QVBoxLayout(ErrorDialog);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        icon = new QLabel(ErrorDialog);
        icon->setObjectName(QString::fromUtf8("icon"));
        icon->setAlignment(Qt::AlignCenter);
        icon->setMargin(4);

        horizontalLayout->addWidget(icon);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        intro_label = new QLabel(ErrorDialog);
        intro_label->setObjectName(QString::fromUtf8("intro_label"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(intro_label->sizePolicy().hasHeightForWidth());
        intro_label->setSizePolicy(sizePolicy);

        verticalLayout->addWidget(intro_label);

        text = new QLabel(ErrorDialog);
        text->setObjectName(QString::fromUtf8("text"));
        sizePolicy.setHeightForWidth(text->sizePolicy().hasHeightForWidth());
        text->setSizePolicy(sizePolicy);
        text->setMinimumSize(QSize(400, 0));
        text->setWordWrap(true);

        verticalLayout->addWidget(text);


        horizontalLayout->addLayout(verticalLayout);


        verticalLayout_2->addLayout(horizontalLayout);

        line = new QFrame(ErrorDialog);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_2->addWidget(line);

        hboxLayout = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        viewlog_button = new QPushButton(ErrorDialog);
        viewlog_button->setObjectName(QString::fromUtf8("viewlog_button"));
        viewlog_button->setCheckable(true);

        hboxLayout->addWidget(viewlog_button);

        spacerItem = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);

        button_box = new QDialogButtonBox(ErrorDialog);
        button_box->setObjectName(QString::fromUtf8("button_box"));
        button_box->setOrientation(Qt::Horizontal);
        button_box->setStandardButtons(QDialogButtonBox::Ok);

        hboxLayout->addWidget(button_box);


        verticalLayout_2->addLayout(hboxLayout);

        log = new QTextEdit(ErrorDialog);
        log->setObjectName(QString::fromUtf8("log"));
        log->setReadOnly(true);

        verticalLayout_2->addWidget(log);

        QWidget::setTabOrder(viewlog_button, button_box);
        QWidget::setTabOrder(button_box, log);

        retranslateUi(ErrorDialog);
        QObject::connect(button_box, SIGNAL(accepted()), ErrorDialog, SLOT(accept()));
        QObject::connect(button_box, SIGNAL(rejected()), ErrorDialog, SLOT(reject()));

        QMetaObject::connectSlotsByName(ErrorDialog);
    } // setupUi

    void retranslateUi(QDialog *ErrorDialog)
    {
        ErrorDialog->setWindowTitle(QCoreApplication::translate("ErrorDialog", "MPlayer Error", nullptr));
        icon->setText(QCoreApplication::translate("ErrorDialog", "icon", nullptr));
        intro_label->setText(QCoreApplication::translate("ErrorDialog", "Oops, something wrong happened", nullptr));
        text->setText(QCoreApplication::translate("ErrorDialog", "Error", nullptr));
        viewlog_button->setText(QCoreApplication::translate("ErrorDialog", "Show log", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ErrorDialog: public Ui_ErrorDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ERRORDIALOG_H

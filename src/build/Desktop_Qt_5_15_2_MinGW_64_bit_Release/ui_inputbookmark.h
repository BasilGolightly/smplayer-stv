/********************************************************************************
** Form generated from reading UI file 'inputbookmark.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INPUTBOOKMARK_H
#define UI_INPUTBOOKMARK_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTimeEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_InputBookmark
{
public:
    QVBoxLayout *verticalLayout;
    QGridLayout *gridLayout;
    QLabel *label;
    QTimeEdit *time_edit;
    QSpacerItem *horizontalSpacer;
    QLabel *label_2;
    QLineEdit *name_edit;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *InputBookmark)
    {
        if (InputBookmark->objectName().isEmpty())
            InputBookmark->setObjectName(QString::fromUtf8("InputBookmark"));
        InputBookmark->resize(381, 128);
        verticalLayout = new QVBoxLayout(InputBookmark);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label = new QLabel(InputBookmark);
        label->setObjectName(QString::fromUtf8("label"));

        gridLayout->addWidget(label, 0, 0, 1, 1);

        time_edit = new QTimeEdit(InputBookmark);
        time_edit->setObjectName(QString::fromUtf8("time_edit"));

        gridLayout->addWidget(time_edit, 0, 1, 1, 2);

        horizontalSpacer = new QSpacerItem(88, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 3, 1, 1);

        label_2 = new QLabel(InputBookmark);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        gridLayout->addWidget(label_2, 1, 0, 1, 2);

        name_edit = new QLineEdit(InputBookmark);
        name_edit->setObjectName(QString::fromUtf8("name_edit"));

        gridLayout->addWidget(name_edit, 1, 2, 1, 2);


        verticalLayout->addLayout(gridLayout);

        buttonBox = new QDialogButtonBox(InputBookmark);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout->addWidget(buttonBox);

#if QT_CONFIG(shortcut)
        label->setBuddy(time_edit);
        label_2->setBuddy(name_edit);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(time_edit, name_edit);
        QWidget::setTabOrder(name_edit, buttonBox);

        retranslateUi(InputBookmark);
        QObject::connect(buttonBox, SIGNAL(accepted()), InputBookmark, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), InputBookmark, SLOT(reject()));

        QMetaObject::connectSlotsByName(InputBookmark);
    } // setupUi

    void retranslateUi(QDialog *InputBookmark)
    {
        InputBookmark->setWindowTitle(QCoreApplication::translate("InputBookmark", "Add new bookmark", nullptr));
        label->setText(QCoreApplication::translate("InputBookmark", "&Time:", nullptr));
        label_2->setText(QCoreApplication::translate("InputBookmark", "&Name (optional):", nullptr));
    } // retranslateUi

};

namespace Ui {
    class InputBookmark: public Ui_InputBookmark {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INPUTBOOKMARK_H

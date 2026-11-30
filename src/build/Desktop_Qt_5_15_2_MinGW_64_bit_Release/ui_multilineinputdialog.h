/********************************************************************************
** Form generated from reading UI file 'multilineinputdialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MULTILINEINPUTDIALOG_H
#define UI_MULTILINEINPUTDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_MultilineInputDialog
{
public:
    QVBoxLayout *vboxLayout;
    QLabel *label;
    QTextEdit *editor;
    QFrame *line;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *MultilineInputDialog)
    {
        if (MultilineInputDialog->objectName().isEmpty())
            MultilineInputDialog->setObjectName(QString::fromUtf8("MultilineInputDialog"));
        MultilineInputDialog->resize(416, 285);
        vboxLayout = new QVBoxLayout(MultilineInputDialog);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        label = new QLabel(MultilineInputDialog);
        label->setObjectName(QString::fromUtf8("label"));
        label->setWordWrap(true);

        vboxLayout->addWidget(label);

        editor = new QTextEdit(MultilineInputDialog);
        editor->setObjectName(QString::fromUtf8("editor"));
        editor->setLineWrapMode(QTextEdit::NoWrap);
        editor->setAcceptRichText(false);

        vboxLayout->addWidget(editor);

        line = new QFrame(MultilineInputDialog);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        vboxLayout->addWidget(line);

        buttonBox = new QDialogButtonBox(MultilineInputDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::NoButton|QDialogButtonBox::Ok);

        vboxLayout->addWidget(buttonBox);


        retranslateUi(MultilineInputDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), MultilineInputDialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), MultilineInputDialog, SLOT(reject()));

        QMetaObject::connectSlotsByName(MultilineInputDialog);
    } // setupUi

    void retranslateUi(QDialog *MultilineInputDialog)
    {
        MultilineInputDialog->setWindowTitle(QCoreApplication::translate("MultilineInputDialog", "Enter URL(s)", nullptr));
        label->setText(QCoreApplication::translate("MultilineInputDialog", "Enter the URL(s) to be added to the playlist. One per line.", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MultilineInputDialog: public Ui_MultilineInputDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MULTILINEINPUTDIALOG_H

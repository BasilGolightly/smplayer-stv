/********************************************************************************
** Form generated from reading UI file 'inputurl.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INPUTURL_H
#define UI_INPUTURL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>

QT_BEGIN_NAMESPACE

class Ui_InputURL
{
public:
    QGridLayout *gridLayout;
    QLabel *url_icon;
    QHBoxLayout *hboxLayout;
    QLabel *label;
    QComboBox *url_edit;
    QFrame *line;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *InputURL)
    {
        if (InputURL->objectName().isEmpty())
            InputURL->setObjectName(QString::fromUtf8("InputURL"));
        InputURL->resize(525, 109);
        gridLayout = new QGridLayout(InputURL);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setHorizontalSpacing(6);
        gridLayout->setVerticalSpacing(6);
        gridLayout->setContentsMargins(9, 9, 9, 9);
        url_icon = new QLabel(InputURL);
        url_icon->setObjectName(QString::fromUtf8("url_icon"));
        url_icon->setPixmap(QPixmap(QString::fromUtf8(":/icons-png/url_big.png")));

        gridLayout->addWidget(url_icon, 0, 0, 1, 1);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(InputURL);
        label->setObjectName(QString::fromUtf8("label"));

        hboxLayout->addWidget(label);

        url_edit = new QComboBox(InputURL);
        url_edit->setObjectName(QString::fromUtf8("url_edit"));
        QSizePolicy sizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(url_edit->sizePolicy().hasHeightForWidth());
        url_edit->setSizePolicy(sizePolicy);
        url_edit->setEditable(true);
        url_edit->setSizeAdjustPolicy(QComboBox::AdjustToContents);

        hboxLayout->addWidget(url_edit);


        gridLayout->addLayout(hboxLayout, 0, 1, 1, 1);

        line = new QFrame(InputURL);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        gridLayout->addWidget(line, 1, 0, 1, 2);

        buttonBox = new QDialogButtonBox(InputURL);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::NoButton|QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 2, 0, 1, 2);

#if QT_CONFIG(shortcut)
        label->setBuddy(url_edit);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(url_edit, buttonBox);

        retranslateUi(InputURL);
        QObject::connect(buttonBox, SIGNAL(accepted()), InputURL, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), InputURL, SLOT(reject()));

        QMetaObject::connectSlotsByName(InputURL);
    } // setupUi

    void retranslateUi(QDialog *InputURL)
    {
        InputURL->setWindowTitle(QCoreApplication::translate("InputURL", "SMPlayer - Enter URL", nullptr));
        url_icon->setText(QString());
        label->setText(QCoreApplication::translate("InputURL", "&URL:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class InputURL: public Ui_InputURL {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INPUTURL_H

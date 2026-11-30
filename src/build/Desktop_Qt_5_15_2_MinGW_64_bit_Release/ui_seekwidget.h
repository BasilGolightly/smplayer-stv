/********************************************************************************
** Form generated from reading UI file 'seekwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SEEKWIDGET_H
#define UI_SEEKWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTimeEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SeekWidget
{
public:
    QHBoxLayout *hboxLayout;
    QLabel *icon_label;
    QLabel *text_label;
    QTimeEdit *time_edit;

    void setupUi(QWidget *SeekWidget)
    {
        if (SeekWidget->objectName().isEmpty())
            SeekWidget->setObjectName(QString::fromUtf8("SeekWidget"));
        SeekWidget->resize(292, 31);
        hboxLayout = new QHBoxLayout(SeekWidget);
        hboxLayout->setSpacing(4);
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        icon_label = new QLabel(SeekWidget);
        icon_label->setObjectName(QString::fromUtf8("icon_label"));
        icon_label->setText(QString::fromUtf8("icon"));
        icon_label->setWordWrap(false);

        hboxLayout->addWidget(icon_label);

        text_label = new QLabel(SeekWidget);
        text_label->setObjectName(QString::fromUtf8("text_label"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(text_label->sizePolicy().hasHeightForWidth());
        text_label->setSizePolicy(sizePolicy);
        text_label->setText(QString::fromUtf8("label"));
        text_label->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        text_label->setWordWrap(false);

        hboxLayout->addWidget(text_label);

        time_edit = new QTimeEdit(SeekWidget);
        time_edit->setObjectName(QString::fromUtf8("time_edit"));

        hboxLayout->addWidget(time_edit);

#if QT_CONFIG(shortcut)
        text_label->setBuddy(time_edit);
#endif // QT_CONFIG(shortcut)

        retranslateUi(SeekWidget);

        QMetaObject::connectSlotsByName(SeekWidget);
    } // setupUi

    void retranslateUi(QWidget *SeekWidget)
    {
        (void)SeekWidget;
    } // retranslateUi

};

namespace Ui {
    class SeekWidget: public Ui_SeekWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SEEKWIDGET_H

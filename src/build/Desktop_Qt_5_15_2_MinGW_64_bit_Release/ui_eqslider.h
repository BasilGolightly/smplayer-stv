/********************************************************************************
** Form generated from reading UI file 'eqslider.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EQSLIDER_H
#define UI_EQSLIDER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSlider>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "verticaltext.h"

QT_BEGIN_NAMESPACE

class Ui_EqSlider
{
public:
    QVBoxLayout *vboxLayout;
    QLabel *_icon;
    QHBoxLayout *hboxLayout;
    VerticalText *_label;
    QSlider *_slider;
    QLabel *value_label;

    void setupUi(QWidget *EqSlider)
    {
        if (EqSlider->objectName().isEmpty())
            EqSlider->setObjectName(QString::fromUtf8("EqSlider"));
        EqSlider->resize(68, 289);
        vboxLayout = new QVBoxLayout(EqSlider);
        vboxLayout->setSpacing(0);
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        _icon = new QLabel(EqSlider);
        _icon->setObjectName(QString::fromUtf8("_icon"));
        _icon->setAlignment(Qt::AlignCenter);
        _icon->setWordWrap(false);

        vboxLayout->addWidget(_icon);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        _label = new VerticalText(EqSlider);
        _label->setObjectName(QString::fromUtf8("_label"));
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(_label->sizePolicy().hasHeightForWidth());
        _label->setSizePolicy(sizePolicy);

        hboxLayout->addWidget(_label);

        _slider = new QSlider(EqSlider);
        _slider->setObjectName(QString::fromUtf8("_slider"));
        _slider->setMinimum(-100);
        _slider->setMaximum(100);
        _slider->setOrientation(Qt::Vertical);

        hboxLayout->addWidget(_slider);


        vboxLayout->addLayout(hboxLayout);

        value_label = new QLabel(EqSlider);
        value_label->setObjectName(QString::fromUtf8("value_label"));
        QSizePolicy sizePolicy1(QSizePolicy::Minimum, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(value_label->sizePolicy().hasHeightForWidth());
        value_label->setSizePolicy(sizePolicy1);
        value_label->setFrameShape(QFrame::Box);
        value_label->setFrameShadow(QFrame::Sunken);
        value_label->setAlignment(Qt::AlignCenter);

        vboxLayout->addWidget(value_label);


        retranslateUi(EqSlider);
        QObject::connect(_slider, SIGNAL(valueChanged(int)), value_label, SLOT(setNum(int)));

        QMetaObject::connectSlotsByName(EqSlider);
    } // setupUi

    void retranslateUi(QWidget *EqSlider)
    {
        _icon->setText(QCoreApplication::translate("EqSlider", "icon", nullptr));
        value_label->setText(QString());
        (void)EqSlider;
    } // retranslateUi

};

namespace Ui {
    class EqSlider: public Ui_EqSlider {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EQSLIDER_H

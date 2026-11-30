/********************************************************************************
** Form generated from reading UI file 'preftv.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PREFTV_H
#define UI_PREFTV_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PrefTV
{
public:
    QVBoxLayout *vboxLayout;
    QTabWidget *tvt_tab;
    QWidget *tab;
    QVBoxLayout *vboxLayout1;
    QHBoxLayout *hboxLayout;
    QLabel *label_7;
    QComboBox *deinterlace_combo;
    QSpacerItem *spacerItem;
    QCheckBox *rescan_check;
    QSpacerItem *spacerItem1;

    void setupUi(QWidget *PrefTV)
    {
        if (PrefTV->objectName().isEmpty())
            PrefTV->setObjectName(QString::fromUtf8("PrefTV"));
        PrefTV->resize(367, 412);
        vboxLayout = new QVBoxLayout(PrefTV);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        tvt_tab = new QTabWidget(PrefTV);
        tvt_tab->setObjectName(QString::fromUtf8("tvt_tab"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        vboxLayout1 = new QVBoxLayout(tab);
        vboxLayout1->setObjectName(QString::fromUtf8("vboxLayout1"));
        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        label_7 = new QLabel(tab);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        hboxLayout->addWidget(label_7);

        deinterlace_combo = new QComboBox(tab);
        deinterlace_combo->setObjectName(QString::fromUtf8("deinterlace_combo"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(deinterlace_combo->sizePolicy().hasHeightForWidth());
        deinterlace_combo->setSizePolicy(sizePolicy);

        hboxLayout->addWidget(deinterlace_combo);

        spacerItem = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);


        vboxLayout1->addLayout(hboxLayout);

        rescan_check = new QCheckBox(tab);
        rescan_check->setObjectName(QString::fromUtf8("rescan_check"));

        vboxLayout1->addWidget(rescan_check);

        spacerItem1 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout1->addItem(spacerItem1);

        tvt_tab->addTab(tab, QString());

        vboxLayout->addWidget(tvt_tab);

#if QT_CONFIG(shortcut)
        label_7->setBuddy(deinterlace_combo);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(tvt_tab, deinterlace_combo);
        QWidget::setTabOrder(deinterlace_combo, rescan_check);

        retranslateUi(PrefTV);

        tvt_tab->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(PrefTV);
    } // setupUi

    void retranslateUi(QWidget *PrefTV)
    {
        label_7->setText(QCoreApplication::translate("PrefTV", "Dei&nterlace by default for TV:", nullptr));
        rescan_check->setText(QCoreApplication::translate("PrefTV", "&Check for new channels on startup", nullptr));
        tvt_tab->setTabText(tvt_tab->indexOf(tab), QCoreApplication::translate("PrefTV", "&TV and radio", nullptr));
        (void)PrefTV;
    } // retranslateUi

};

namespace Ui {
    class PrefTV: public Ui_PrefTV {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PREFTV_H

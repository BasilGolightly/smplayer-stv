/********************************************************************************
** Form generated from reading UI file 'prefdrives.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PREFDRIVES_H
#define UI_PREFDRIVES_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "mycombobox.h"

QT_BEGIN_NAMESPACE

class Ui_PrefDrives
{
public:
    QVBoxLayout *vboxLayout;
    QTabWidget *tabWidget;
    QWidget *tab;
    QVBoxLayout *verticalLayout;
    QLabel *textLabel2_5;
    QHBoxLayout *horizontalLayout_2;
    QLabel *cdrom_drive_icon;
    QGridLayout *gridLayout;
    QLabel *textLabel1_7;
    QSpacerItem *spacerItem;
    QPushButton *check_drives_button;
    QHBoxLayout *horizontalLayout;
    MyComboBox *cdrom_device_combo;
    QToolButton *cd_button;
    QFrame *line8;
    QHBoxLayout *horizontalLayout_3;
    QLabel *dvd_drive_icon;
    QGridLayout *gridLayout_2;
    QLabel *textLabel2_2;
    QSpacerItem *spacerItem1;
    MyComboBox *dvd_device_combo;
    QToolButton *dvd_button;
    QCheckBox *use_dvdnav_check;
    QFrame *bluray_sep;
    QWidget *bluray_widget;
    QHBoxLayout *horizontalLayout_4;
    QLabel *bluray_drive_icon;
    QGridLayout *gridLayout_3;
    QLabel *textLabel2_3;
    QSpacerItem *spacerItem2;
    MyComboBox *bluray_device_combo;
    QToolButton *br_button;
    QSpacerItem *spacerItem3;

    void setupUi(QWidget *PrefDrives)
    {
        if (PrefDrives->objectName().isEmpty())
            PrefDrives->setObjectName(QString::fromUtf8("PrefDrives"));
        PrefDrives->resize(531, 489);
        vboxLayout = new QVBoxLayout(PrefDrives);
        vboxLayout->setSpacing(0);
        vboxLayout->setContentsMargins(9, 9, 9, 9);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        tabWidget = new QTabWidget(PrefDrives);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        verticalLayout = new QVBoxLayout(tab);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(9, 9, 9, 9);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        textLabel2_5 = new QLabel(tab);
        textLabel2_5->setObjectName(QString::fromUtf8("textLabel2_5"));
        textLabel2_5->setAlignment(Qt::AlignVCenter);
        textLabel2_5->setWordWrap(true);

        verticalLayout->addWidget(textLabel2_5);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        cdrom_drive_icon = new QLabel(tab);
        cdrom_drive_icon->setObjectName(QString::fromUtf8("cdrom_drive_icon"));
        cdrom_drive_icon->setText(QString::fromUtf8("icon"));
        cdrom_drive_icon->setWordWrap(false);

        horizontalLayout_2->addWidget(cdrom_drive_icon);

        gridLayout = new QGridLayout();
        gridLayout->setSpacing(6);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        textLabel1_7 = new QLabel(tab);
        textLabel1_7->setObjectName(QString::fromUtf8("textLabel1_7"));
        textLabel1_7->setWordWrap(false);

        gridLayout->addWidget(textLabel1_7, 0, 0, 1, 1);

        spacerItem = new QSpacerItem(172, 17, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem, 0, 1, 1, 1);

        check_drives_button = new QPushButton(tab);
        check_drives_button->setObjectName(QString::fromUtf8("check_drives_button"));

        gridLayout->addWidget(check_drives_button, 0, 2, 1, 1);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        cdrom_device_combo = new MyComboBox(tab);
        cdrom_device_combo->setObjectName(QString::fromUtf8("cdrom_device_combo"));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(cdrom_device_combo->sizePolicy().hasHeightForWidth());
        cdrom_device_combo->setSizePolicy(sizePolicy);
        cdrom_device_combo->setEditable(true);

        horizontalLayout->addWidget(cdrom_device_combo);

        cd_button = new QToolButton(tab);
        cd_button->setObjectName(QString::fromUtf8("cd_button"));
        cd_button->setText(QString::fromUtf8("..."));

        horizontalLayout->addWidget(cd_button);


        gridLayout->addLayout(horizontalLayout, 1, 0, 1, 3);


        horizontalLayout_2->addLayout(gridLayout);


        verticalLayout->addLayout(horizontalLayout_2);

        line8 = new QFrame(tab);
        line8->setObjectName(QString::fromUtf8("line8"));
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(line8->sizePolicy().hasHeightForWidth());
        line8->setSizePolicy(sizePolicy1);
        line8->setFrameShape(QFrame::HLine);
        line8->setFrameShadow(QFrame::Sunken);
        line8->setFrameShape(QFrame::HLine);

        verticalLayout->addWidget(line8);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        dvd_drive_icon = new QLabel(tab);
        dvd_drive_icon->setObjectName(QString::fromUtf8("dvd_drive_icon"));
        dvd_drive_icon->setText(QString::fromUtf8("icon"));
        dvd_drive_icon->setWordWrap(false);

        horizontalLayout_3->addWidget(dvd_drive_icon);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setSpacing(6);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        textLabel2_2 = new QLabel(tab);
        textLabel2_2->setObjectName(QString::fromUtf8("textLabel2_2"));
        textLabel2_2->setWordWrap(false);

        gridLayout_2->addWidget(textLabel2_2, 0, 0, 1, 1);

        spacerItem1 = new QSpacerItem(319, 28, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(spacerItem1, 0, 1, 1, 2);

        dvd_device_combo = new MyComboBox(tab);
        dvd_device_combo->setObjectName(QString::fromUtf8("dvd_device_combo"));
        sizePolicy.setHeightForWidth(dvd_device_combo->sizePolicy().hasHeightForWidth());
        dvd_device_combo->setSizePolicy(sizePolicy);
        dvd_device_combo->setEditable(true);
        dvd_device_combo->setDuplicatesEnabled(false);

        gridLayout_2->addWidget(dvd_device_combo, 1, 0, 1, 2);

        dvd_button = new QToolButton(tab);
        dvd_button->setObjectName(QString::fromUtf8("dvd_button"));
        dvd_button->setText(QString::fromUtf8("..."));

        gridLayout_2->addWidget(dvd_button, 1, 2, 1, 1);


        horizontalLayout_3->addLayout(gridLayout_2);


        verticalLayout->addLayout(horizontalLayout_3);

        use_dvdnav_check = new QCheckBox(tab);
        use_dvdnav_check->setObjectName(QString::fromUtf8("use_dvdnav_check"));

        verticalLayout->addWidget(use_dvdnav_check);

        bluray_sep = new QFrame(tab);
        bluray_sep->setObjectName(QString::fromUtf8("bluray_sep"));
        bluray_sep->setFrameShape(QFrame::HLine);
        bluray_sep->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(bluray_sep);

        bluray_widget = new QWidget(tab);
        bluray_widget->setObjectName(QString::fromUtf8("bluray_widget"));
        horizontalLayout_4 = new QHBoxLayout(bluray_widget);
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setContentsMargins(9, 9, 9, 9);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_4->setContentsMargins(0, -1, 0, -1);
        bluray_drive_icon = new QLabel(bluray_widget);
        bluray_drive_icon->setObjectName(QString::fromUtf8("bluray_drive_icon"));
        bluray_drive_icon->setText(QString::fromUtf8("icon"));
        bluray_drive_icon->setWordWrap(false);

        horizontalLayout_4->addWidget(bluray_drive_icon);

        gridLayout_3 = new QGridLayout();
        gridLayout_3->setSpacing(6);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        textLabel2_3 = new QLabel(bluray_widget);
        textLabel2_3->setObjectName(QString::fromUtf8("textLabel2_3"));
        textLabel2_3->setWordWrap(false);

        gridLayout_3->addWidget(textLabel2_3, 0, 0, 1, 1);

        spacerItem2 = new QSpacerItem(303, 17, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_3->addItem(spacerItem2, 0, 1, 1, 2);

        bluray_device_combo = new MyComboBox(bluray_widget);
        bluray_device_combo->setObjectName(QString::fromUtf8("bluray_device_combo"));
        sizePolicy.setHeightForWidth(bluray_device_combo->sizePolicy().hasHeightForWidth());
        bluray_device_combo->setSizePolicy(sizePolicy);
        bluray_device_combo->setEditable(true);
        bluray_device_combo->setDuplicatesEnabled(false);

        gridLayout_3->addWidget(bluray_device_combo, 1, 0, 1, 2);

        br_button = new QToolButton(bluray_widget);
        br_button->setObjectName(QString::fromUtf8("br_button"));
        br_button->setText(QString::fromUtf8("..."));

        gridLayout_3->addWidget(br_button, 1, 2, 1, 1);


        horizontalLayout_4->addLayout(gridLayout_3);


        verticalLayout->addWidget(bluray_widget);

        spacerItem3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(spacerItem3);

        tabWidget->addTab(tab, QString());

        vboxLayout->addWidget(tabWidget);

#if QT_CONFIG(shortcut)
        textLabel1_7->setBuddy(cdrom_device_combo);
        textLabel2_2->setBuddy(dvd_device_combo);
        textLabel2_3->setBuddy(dvd_device_combo);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(tabWidget, cdrom_device_combo);
        QWidget::setTabOrder(cdrom_device_combo, check_drives_button);
        QWidget::setTabOrder(check_drives_button, cd_button);
        QWidget::setTabOrder(cd_button, dvd_device_combo);
        QWidget::setTabOrder(dvd_device_combo, dvd_button);
        QWidget::setTabOrder(dvd_button, use_dvdnav_check);
        QWidget::setTabOrder(use_dvdnav_check, bluray_device_combo);
        QWidget::setTabOrder(bluray_device_combo, br_button);

        retranslateUi(PrefDrives);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(PrefDrives);
    } // setupUi

    void retranslateUi(QWidget *PrefDrives)
    {
        textLabel2_5->setText(QCoreApplication::translate("PrefDrives", "SMPlayer does not choose any CDROM or DVD devices by default. So before you can actually play a CD or DVD you have to select the devices you want to use (they can be the same).", nullptr));
#if QT_CONFIG(tooltip)
        cdrom_drive_icon->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        textLabel1_7->setText(QCoreApplication::translate("PrefDrives", "Select your &CD device:", nullptr));
        check_drives_button->setText(QCoreApplication::translate("PrefDrives", "&Scan for CD/DVD drives", nullptr));
#if QT_CONFIG(tooltip)
        dvd_drive_icon->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        textLabel2_2->setText(QCoreApplication::translate("PrefDrives", "Select your &DVD device:", nullptr));
        use_dvdnav_check->setText(QCoreApplication::translate("PrefDrives", "&Enable DVD menus (experimental)", nullptr));
        textLabel2_3->setText(QCoreApplication::translate("PrefDrives", "Select your &Blu-ray device:", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("PrefDrives", "Drives", nullptr));
        (void)PrefDrives;
    } // retranslateUi

};

namespace Ui {
    class PrefDrives: public Ui_PrefDrives {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PREFDRIVES_H

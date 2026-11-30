/********************************************************************************
** Form generated from reading UI file 'prefperformance.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PREFPERFORMANCE_H
#define UI_PREFPERFORMANCE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "tristatecombo.h"

QT_BEGIN_NAMESPACE

class Ui_PrefPerformance
{
public:
    QVBoxLayout *vboxLayout;
    QTabWidget *tabWidget;
    QWidget *tab;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *priority_group;
    QVBoxLayout *vboxLayout1;
    QLabel *priority_intro_label;
    QHBoxLayout *hboxLayout;
    QLabel *priority_label;
    QComboBox *priority_combo;
    QSpacerItem *spacerItem;
    QCheckBox *framedrop_check;
    QCheckBox *hardframedrop_check;
    QGroupBox *groupBox_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *hboxLayout1;
    QLabel *label_13;
    QSpinBox *threads_spin;
    QSpacerItem *spacerItem1;
    QHBoxLayout *horizontalLayout;
    QLabel *label_16;
    QComboBox *hwdec_combo;
    QSpacerItem *horizontalSpacer;
    QGroupBox *groupBox;
    QVBoxLayout *vboxLayout2;
    QHBoxLayout *hboxLayout2;
    QLabel *label_8;
    QComboBox *loopfilter_combo;
    QSpacerItem *spacerItem2;
    QCheckBox *coreavc_check;
    QHBoxLayout *hboxLayout3;
    QLabel *fast_audio_label;
    TristateCombo *fast_audio_combo;
    QSpacerItem *spacerItem3;
    QCheckBox *fast_chapter_check;
    QSpacerItem *spacerItem4;
    QWidget *tab_2;
    QVBoxLayout *verticalLayout_3;
    QLabel *textLabel1_12;
    QCheckBox *cache_auto_check;
    QWidget *cache_widget;
    QGridLayout *gridLayout;
    QLabel *label_2;
    QSpinBox *cache_files_spin;
    QLabel *label_3;
    QSpacerItem *spacerItem5;
    QLabel *label_4;
    QSpinBox *cache_streams_spin;
    QLabel *label_5;
    QSpacerItem *spacerItem6;
    QLabel *label_6;
    QSpinBox *cache_dvds_spin;
    QLabel *label_7;
    QSpacerItem *spacerItem7;
    QLabel *label_9;
    QSpinBox *cache_cds_spin;
    QLabel *label_10;
    QSpacerItem *spacerItem8;
    QLabel *label_12;
    QSpinBox *cache_vcds_spin;
    QLabel *label_11;
    QSpacerItem *spacerItem9;
    QLabel *cachetv_label;
    QSpinBox *cache_tv_spin;
    QLabel *cachetv_label2;
    QSpacerItem *spacerItem10;
    QSpacerItem *spacerItem11;

    void setupUi(QWidget *PrefPerformance)
    {
        if (PrefPerformance->objectName().isEmpty())
            PrefPerformance->setObjectName(QString::fromUtf8("PrefPerformance"));
        PrefPerformance->resize(475, 591);
        vboxLayout = new QVBoxLayout(PrefPerformance);
#ifndef Q_OS_MAC
        vboxLayout->setSpacing(6);
#endif
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        tabWidget = new QTabWidget(PrefPerformance);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        verticalLayout_2 = new QVBoxLayout(tab);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        priority_group = new QGroupBox(tab);
        priority_group->setObjectName(QString::fromUtf8("priority_group"));
        vboxLayout1 = new QVBoxLayout(priority_group);
#ifndef Q_OS_MAC
        vboxLayout1->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout1->setContentsMargins(9, 9, 9, 9);
#endif
        vboxLayout1->setObjectName(QString::fromUtf8("vboxLayout1"));
        priority_intro_label = new QLabel(priority_group);
        priority_intro_label->setObjectName(QString::fromUtf8("priority_intro_label"));
        priority_intro_label->setWordWrap(false);

        vboxLayout1->addWidget(priority_intro_label);

        hboxLayout = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        priority_label = new QLabel(priority_group);
        priority_label->setObjectName(QString::fromUtf8("priority_label"));
        priority_label->setWordWrap(false);

        hboxLayout->addWidget(priority_label);

        priority_combo = new QComboBox(priority_group);
        priority_combo->addItem(QString());
        priority_combo->addItem(QString());
        priority_combo->addItem(QString());
        priority_combo->addItem(QString());
        priority_combo->addItem(QString());
        priority_combo->addItem(QString());
        priority_combo->setObjectName(QString::fromUtf8("priority_combo"));

        hboxLayout->addWidget(priority_combo);

        spacerItem = new QSpacerItem(201, 21, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);


        vboxLayout1->addLayout(hboxLayout);


        verticalLayout_2->addWidget(priority_group);

        framedrop_check = new QCheckBox(tab);
        framedrop_check->setObjectName(QString::fromUtf8("framedrop_check"));

        verticalLayout_2->addWidget(framedrop_check);

        hardframedrop_check = new QCheckBox(tab);
        hardframedrop_check->setObjectName(QString::fromUtf8("hardframedrop_check"));

        verticalLayout_2->addWidget(hardframedrop_check);

        groupBox_2 = new QGroupBox(tab);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        verticalLayout = new QVBoxLayout(groupBox_2);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        hboxLayout1 = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout1->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        hboxLayout1->setContentsMargins(0, 0, 0, 0);
#endif
        hboxLayout1->setObjectName(QString::fromUtf8("hboxLayout1"));
        label_13 = new QLabel(groupBox_2);
        label_13->setObjectName(QString::fromUtf8("label_13"));

        hboxLayout1->addWidget(label_13);

        threads_spin = new QSpinBox(groupBox_2);
        threads_spin->setObjectName(QString::fromUtf8("threads_spin"));
        threads_spin->setMinimum(1);
        threads_spin->setMaximum(16);
        threads_spin->setValue(1);

        hboxLayout1->addWidget(threads_spin);

        spacerItem1 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout1->addItem(spacerItem1);


        verticalLayout->addLayout(hboxLayout1);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_16 = new QLabel(groupBox_2);
        label_16->setObjectName(QString::fromUtf8("label_16"));

        horizontalLayout->addWidget(label_16);

        hwdec_combo = new QComboBox(groupBox_2);
        hwdec_combo->setObjectName(QString::fromUtf8("hwdec_combo"));

        horizontalLayout->addWidget(hwdec_combo);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);


        verticalLayout_2->addWidget(groupBox_2);

        groupBox = new QGroupBox(tab);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        vboxLayout2 = new QVBoxLayout(groupBox);
#ifndef Q_OS_MAC
        vboxLayout2->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout2->setContentsMargins(9, 9, 9, 9);
#endif
        vboxLayout2->setObjectName(QString::fromUtf8("vboxLayout2"));
        hboxLayout2 = new QHBoxLayout();
        hboxLayout2->setObjectName(QString::fromUtf8("hboxLayout2"));
        label_8 = new QLabel(groupBox);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        hboxLayout2->addWidget(label_8);

        loopfilter_combo = new QComboBox(groupBox);
        loopfilter_combo->setObjectName(QString::fromUtf8("loopfilter_combo"));

        hboxLayout2->addWidget(loopfilter_combo);

        spacerItem2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout2->addItem(spacerItem2);


        vboxLayout2->addLayout(hboxLayout2);

        coreavc_check = new QCheckBox(groupBox);
        coreavc_check->setObjectName(QString::fromUtf8("coreavc_check"));

        vboxLayout2->addWidget(coreavc_check);


        verticalLayout_2->addWidget(groupBox);

        hboxLayout3 = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout3->setSpacing(6);
#endif
        hboxLayout3->setContentsMargins(0, 0, 0, 0);
        hboxLayout3->setObjectName(QString::fromUtf8("hboxLayout3"));
        fast_audio_label = new QLabel(tab);
        fast_audio_label->setObjectName(QString::fromUtf8("fast_audio_label"));

        hboxLayout3->addWidget(fast_audio_label);

        fast_audio_combo = new TristateCombo(tab);
        fast_audio_combo->setObjectName(QString::fromUtf8("fast_audio_combo"));

        hboxLayout3->addWidget(fast_audio_combo);

        spacerItem3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout3->addItem(spacerItem3);


        verticalLayout_2->addLayout(hboxLayout3);

        fast_chapter_check = new QCheckBox(tab);
        fast_chapter_check->setObjectName(QString::fromUtf8("fast_chapter_check"));

        verticalLayout_2->addWidget(fast_chapter_check);

        spacerItem4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(spacerItem4);

        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        verticalLayout_3 = new QVBoxLayout(tab_2);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        textLabel1_12 = new QLabel(tab_2);
        textLabel1_12->setObjectName(QString::fromUtf8("textLabel1_12"));
        textLabel1_12->setWordWrap(false);

        verticalLayout_3->addWidget(textLabel1_12);

        cache_auto_check = new QCheckBox(tab_2);
        cache_auto_check->setObjectName(QString::fromUtf8("cache_auto_check"));

        verticalLayout_3->addWidget(cache_auto_check);

        cache_widget = new QWidget(tab_2);
        cache_widget->setObjectName(QString::fromUtf8("cache_widget"));
        cache_widget->setEnabled(true);
        gridLayout = new QGridLayout(cache_widget);
        gridLayout->setSpacing(2);
        gridLayout->setContentsMargins(2, 2, 2, 2);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label_2 = new QLabel(cache_widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        gridLayout->addWidget(label_2, 0, 0, 1, 1);

        cache_files_spin = new QSpinBox(cache_widget);
        cache_files_spin->setObjectName(QString::fromUtf8("cache_files_spin"));
        cache_files_spin->setMaximum(100000);

        gridLayout->addWidget(cache_files_spin, 0, 1, 1, 1);

        label_3 = new QLabel(cache_widget);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        gridLayout->addWidget(label_3, 0, 2, 1, 1);

        spacerItem5 = new QSpacerItem(203, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem5, 0, 3, 1, 1);

        label_4 = new QLabel(cache_widget);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        gridLayout->addWidget(label_4, 1, 0, 1, 1);

        cache_streams_spin = new QSpinBox(cache_widget);
        cache_streams_spin->setObjectName(QString::fromUtf8("cache_streams_spin"));
        cache_streams_spin->setMaximum(100000);

        gridLayout->addWidget(cache_streams_spin, 1, 1, 1, 1);

        label_5 = new QLabel(cache_widget);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        gridLayout->addWidget(label_5, 1, 2, 1, 1);

        spacerItem6 = new QSpacerItem(203, 27, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem6, 1, 3, 1, 1);

        label_6 = new QLabel(cache_widget);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        gridLayout->addWidget(label_6, 2, 0, 1, 1);

        cache_dvds_spin = new QSpinBox(cache_widget);
        cache_dvds_spin->setObjectName(QString::fromUtf8("cache_dvds_spin"));
        cache_dvds_spin->setMaximum(100000);

        gridLayout->addWidget(cache_dvds_spin, 2, 1, 1, 1);

        label_7 = new QLabel(cache_widget);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        gridLayout->addWidget(label_7, 2, 2, 1, 1);

        spacerItem7 = new QSpacerItem(203, 27, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem7, 2, 3, 1, 1);

        label_9 = new QLabel(cache_widget);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        gridLayout->addWidget(label_9, 3, 0, 1, 1);

        cache_cds_spin = new QSpinBox(cache_widget);
        cache_cds_spin->setObjectName(QString::fromUtf8("cache_cds_spin"));
        cache_cds_spin->setMaximum(100000);

        gridLayout->addWidget(cache_cds_spin, 3, 1, 1, 1);

        label_10 = new QLabel(cache_widget);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        gridLayout->addWidget(label_10, 3, 2, 1, 1);

        spacerItem8 = new QSpacerItem(203, 27, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem8, 3, 3, 1, 1);

        label_12 = new QLabel(cache_widget);
        label_12->setObjectName(QString::fromUtf8("label_12"));

        gridLayout->addWidget(label_12, 4, 0, 1, 1);

        cache_vcds_spin = new QSpinBox(cache_widget);
        cache_vcds_spin->setObjectName(QString::fromUtf8("cache_vcds_spin"));
        cache_vcds_spin->setMaximum(100000);

        gridLayout->addWidget(cache_vcds_spin, 4, 1, 1, 1);

        label_11 = new QLabel(cache_widget);
        label_11->setObjectName(QString::fromUtf8("label_11"));

        gridLayout->addWidget(label_11, 4, 2, 1, 1);

        spacerItem9 = new QSpacerItem(203, 27, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem9, 4, 3, 1, 1);

        cachetv_label = new QLabel(cache_widget);
        cachetv_label->setObjectName(QString::fromUtf8("cachetv_label"));

        gridLayout->addWidget(cachetv_label, 5, 0, 1, 1);

        cache_tv_spin = new QSpinBox(cache_widget);
        cache_tv_spin->setObjectName(QString::fromUtf8("cache_tv_spin"));
        cache_tv_spin->setMaximum(100000);

        gridLayout->addWidget(cache_tv_spin, 5, 1, 1, 1);

        cachetv_label2 = new QLabel(cache_widget);
        cachetv_label2->setObjectName(QString::fromUtf8("cachetv_label2"));

        gridLayout->addWidget(cachetv_label2, 5, 2, 1, 1);

        spacerItem10 = new QSpacerItem(203, 27, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem10, 5, 3, 1, 1);


        verticalLayout_3->addWidget(cache_widget);

        spacerItem11 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(spacerItem11);

        tabWidget->addTab(tab_2, QString());

        vboxLayout->addWidget(tabWidget);

#if QT_CONFIG(shortcut)
        priority_label->setBuddy(priority_combo);
        label_13->setBuddy(threads_spin);
        label_16->setBuddy(hwdec_combo);
        label_8->setBuddy(loopfilter_combo);
        fast_audio_label->setBuddy(fast_audio_combo);
        label_2->setBuddy(cache_files_spin);
        label_4->setBuddy(cache_streams_spin);
        label_6->setBuddy(cache_dvds_spin);
        label_9->setBuddy(cache_cds_spin);
        label_12->setBuddy(cache_vcds_spin);
        cachetv_label->setBuddy(cache_tv_spin);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(tabWidget, priority_combo);
        QWidget::setTabOrder(priority_combo, framedrop_check);
        QWidget::setTabOrder(framedrop_check, hardframedrop_check);
        QWidget::setTabOrder(hardframedrop_check, threads_spin);
        QWidget::setTabOrder(threads_spin, hwdec_combo);
        QWidget::setTabOrder(hwdec_combo, loopfilter_combo);
        QWidget::setTabOrder(loopfilter_combo, coreavc_check);
        QWidget::setTabOrder(coreavc_check, fast_audio_combo);
        QWidget::setTabOrder(fast_audio_combo, fast_chapter_check);
        QWidget::setTabOrder(fast_chapter_check, cache_auto_check);
        QWidget::setTabOrder(cache_auto_check, cache_files_spin);
        QWidget::setTabOrder(cache_files_spin, cache_streams_spin);
        QWidget::setTabOrder(cache_streams_spin, cache_dvds_spin);
        QWidget::setTabOrder(cache_dvds_spin, cache_cds_spin);
        QWidget::setTabOrder(cache_cds_spin, cache_vcds_spin);
        QWidget::setTabOrder(cache_vcds_spin, cache_tv_spin);

        retranslateUi(PrefPerformance);
        QObject::connect(cache_auto_check, SIGNAL(toggled(bool)), cache_widget, SLOT(setDisabled(bool)));

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(PrefPerformance);
    } // setupUi

    void retranslateUi(QWidget *PrefPerformance)
    {
        priority_group->setTitle(QCoreApplication::translate("PrefPerformance", "Priority", nullptr));
        priority_intro_label->setText(QCoreApplication::translate("PrefPerformance", "Select the priority for the player process.", nullptr));
        priority_label->setText(QCoreApplication::translate("PrefPerformance", "Priorit&y:", nullptr));
        priority_combo->setItemText(0, QCoreApplication::translate("PrefPerformance", "realtime", nullptr));
        priority_combo->setItemText(1, QCoreApplication::translate("PrefPerformance", "high", nullptr));
        priority_combo->setItemText(2, QCoreApplication::translate("PrefPerformance", "abovenormal", nullptr));
        priority_combo->setItemText(3, QCoreApplication::translate("PrefPerformance", "normal", nullptr));
        priority_combo->setItemText(4, QCoreApplication::translate("PrefPerformance", "belownormal", nullptr));
        priority_combo->setItemText(5, QCoreApplication::translate("PrefPerformance", "idle", nullptr));

        framedrop_check->setText(QCoreApplication::translate("PrefPerformance", "&Allow frame drop", nullptr));
        hardframedrop_check->setText(QCoreApplication::translate("PrefPerformance", "Allow &hard frame drop (can lead to image distortion)", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("PrefPerformance", "Decoding", nullptr));
        label_13->setText(QCoreApplication::translate("PrefPerformance", "&Threads for decoding (MPEG-1/2 and H.264 only):", nullptr));
        label_16->setText(QCoreApplication::translate("PrefPerformance", "Hardware &decoding", nullptr));
        groupBox->setTitle(QCoreApplication::translate("PrefPerformance", "H.264", nullptr));
        label_8->setText(QCoreApplication::translate("PrefPerformance", "Loop &filter", nullptr));
        coreavc_check->setText(QCoreApplication::translate("PrefPerformance", "&Use CoreAVC if no other codec specified", nullptr));
        fast_audio_label->setText(QCoreApplication::translate("PrefPerformance", "&Fast audio track switching", nullptr));
        fast_chapter_check->setText(QCoreApplication::translate("PrefPerformance", "Fast &seek to chapters in dvds", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("PrefPerformance", "&Performance", nullptr));
        textLabel1_12->setText(QCoreApplication::translate("PrefPerformance", "Setting a cache may improve performance on slow media", nullptr));
        cache_auto_check->setText(QCoreApplication::translate("PrefPerformance", "A&uto", nullptr));
        label_2->setText(QCoreApplication::translate("PrefPerformance", "Cache for &local files:", nullptr));
        label_3->setText(QCoreApplication::translate("PrefPerformance", "KB", nullptr));
        label_4->setText(QCoreApplication::translate("PrefPerformance", "Cache for &streams:", nullptr));
        label_5->setText(QCoreApplication::translate("PrefPerformance", "KB", nullptr));
        label_6->setText(QCoreApplication::translate("PrefPerformance", "Cache for &DVDs:", nullptr));
        label_7->setText(QCoreApplication::translate("PrefPerformance", "KB", nullptr));
        label_9->setText(QCoreApplication::translate("PrefPerformance", "Cache for &audio CDs:", nullptr));
        label_10->setText(QCoreApplication::translate("PrefPerformance", "KB", nullptr));
        label_12->setText(QCoreApplication::translate("PrefPerformance", "Cache for &VCDs:", nullptr));
        label_11->setText(QCoreApplication::translate("PrefPerformance", "KB", nullptr));
        cachetv_label->setText(QCoreApplication::translate("PrefPerformance", "Cache for &TV:", nullptr));
        cachetv_label2->setText(QCoreApplication::translate("PrefPerformance", "KB", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("PrefPerformance", "&Cache", nullptr));
        (void)PrefPerformance;
    } // retranslateUi

};

namespace Ui {
    class PrefPerformance: public Ui_PrefPerformance {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PREFPERFORMANCE_H

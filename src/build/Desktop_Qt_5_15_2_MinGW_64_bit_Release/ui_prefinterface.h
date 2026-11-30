/********************************************************************************
** Form generated from reading UI file 'prefinterface.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PREFINTERFACE_H
#define UI_PREFINTERFACE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "mycombobox.h"
#include "seekwidget.h"

QT_BEGIN_NAMESPACE

class Ui_PrefInterface
{
public:
    QVBoxLayout *vboxLayout;
    QTabWidget *tabWidget;
    QWidget *tab;
    QVBoxLayout *verticalLayout_5;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout_7;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label;
    QComboBox *mainwindow_resize_combo;
    QSpacerItem *spacerItem;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_3;
    QCheckBox *center_if_outside_check;
    QSpacerItem *horizontalSpacer_4;
    QCheckBox *center_window_check;
    QCheckBox *save_size_check;
    QCheckBox *hide_video_window_on_audio_check;
    QFrame *line_3;
    QGridLayout *gridLayout;
    QLabel *textLabel1_18;
    MyComboBox *language_combo;
    QSpacerItem *spacerItem1;
    QLabel *label_4;
    QComboBox *gui_combo;
    QSpacerItem *spacerItem2;
    QLabel *iconset_label;
    MyComboBox *iconset_combo;
    QWidget *iconset_sp;
    QVBoxLayout *verticalLayout_3;
    QSpacerItem *iconset_spacer;
    QLabel *skin_label;
    MyComboBox *skin_combo;
    QWidget *skin_sp;
    QVBoxLayout *verticalLayout_4;
    QSpacerItem *skin_spacer;
    QLabel *style_label;
    MyComboBox *style_combo;
    QSpacerItem *spacerItem3;
    QFrame *line;
    QHBoxLayout *hboxLayout;
    QLabel *label_2;
    QLineEdit *default_font_edit;
    QPushButton *changeFontButton;
    QCheckBox *use_native_openfile_check;
    QSpacerItem *spacerItem4;
    QWidget *tab_3;
    QGridLayout *gridLayout1;
    QSpacerItem *spacerItem5;
    QCheckBox *precise_seeking_check;
    QFrame *line_2;
    QCheckBox *reset_stop_check;
    QVBoxLayout *vboxLayout1;
    SeekWidget *seek1;
    SeekWidget *seek2;
    SeekWidget *seek3;
    SeekWidget *seek4;
    QGroupBox *seeking_method_group;
    QVBoxLayout *vboxLayout2;
    QRadioButton *absolute_seeking_button;
    QRadioButton *relative_seeking_button;
    QHBoxLayout *hboxLayout1;
    QLabel *label_3;
    QComboBox *timeslider_behaviour_combo;
    QSpacerItem *spacerItem6;
    QSpacerItem *spacerItem7;
    QFrame *line_4;
    QCheckBox *show_thumbnails_check;
    QWidget *tab_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *instances_icon;
    QCheckBox *single_instance_check;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *spacerItem8;
    QWidget *tab_4;
    QVBoxLayout *verticalLayout_6;
    QLabel *label_6;
    QCheckBox *floating_animated_check;
    QGridLayout *gridLayout2;
    QLabel *label_7;
    QSlider *floating_width_slider;
    QLabel *floating_width_label;
    QLabel *label_8;
    QSlider *floating_margin_slider;
    QLabel *floating_margin_label;
    QCheckBox *floating_move_bottom_check;
    QCheckBox *floating_compact_check;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_5;
    QSpinBox *floating_hide_delay_spin;
    QSpacerItem *horizontalSpacer_2;
    QSpacerItem *spacerItem9;
    QWidget *tab_5;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *groupBox_4;
    QHBoxLayout *_2;
    QLabel *textLabel1_15;
    QSpinBox *recents_max_items_spin;
    QSpacerItem *spacerItem10;
    QGroupBox *groupBox_5;
    QHBoxLayout *_3;
    QLabel *textLabel1_16;
    QSpinBox *url_max_items_spin;
    QSpacerItem *spacerItem11;
    QCheckBox *save_dirs_check;
    QSpacerItem *verticalSpacer;
    QWidget *tab_6;
    QVBoxLayout *verticalLayout_9;
    QLabel *label_10;
    QCheckBox *enable_hdpi_check;
    QGroupBox *scale_group;
    QVBoxLayout *verticalLayout_8;
    QCheckBox *auto_scale_check;
    QHBoxLayout *horizontalLayout_5;
    QLabel *hdpi_scale_label;
    QSlider *hdpi_scale_slider;
    QLabel *hdpi_scale_num_label;
    QLabel *label_9;
    QSpacerItem *verticalSpacer_2;

    void setupUi(QWidget *PrefInterface)
    {
        if (PrefInterface->objectName().isEmpty())
            PrefInterface->setObjectName(QString::fromUtf8("PrefInterface"));
        PrefInterface->resize(546, 502);
        vboxLayout = new QVBoxLayout(PrefInterface);
        vboxLayout->setSpacing(0);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        tabWidget = new QTabWidget(PrefInterface);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        verticalLayout_5 = new QVBoxLayout(tab);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        groupBox = new QGroupBox(tab);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        verticalLayout_7 = new QVBoxLayout(groupBox);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_4->addWidget(label);

        mainwindow_resize_combo = new QComboBox(groupBox);
        mainwindow_resize_combo->addItem(QString());
        mainwindow_resize_combo->addItem(QString());
        mainwindow_resize_combo->addItem(QString());
        mainwindow_resize_combo->setObjectName(QString::fromUtf8("mainwindow_resize_combo"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(mainwindow_resize_combo->sizePolicy().hasHeightForWidth());
        mainwindow_resize_combo->setSizePolicy(sizePolicy);

        horizontalLayout_4->addWidget(mainwindow_resize_combo);

        spacerItem = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(spacerItem);


        verticalLayout_7->addLayout(horizontalLayout_4);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_3 = new QSpacerItem(13, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        center_if_outside_check = new QCheckBox(groupBox);
        center_if_outside_check->setObjectName(QString::fromUtf8("center_if_outside_check"));
        center_if_outside_check->setEnabled(false);

        horizontalLayout_3->addWidget(center_if_outside_check);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);


        verticalLayout_7->addLayout(horizontalLayout_3);

        center_window_check = new QCheckBox(groupBox);
        center_window_check->setObjectName(QString::fromUtf8("center_window_check"));

        verticalLayout_7->addWidget(center_window_check);

        save_size_check = new QCheckBox(groupBox);
        save_size_check->setObjectName(QString::fromUtf8("save_size_check"));

        verticalLayout_7->addWidget(save_size_check);

        hide_video_window_on_audio_check = new QCheckBox(groupBox);
        hide_video_window_on_audio_check->setObjectName(QString::fromUtf8("hide_video_window_on_audio_check"));

        verticalLayout_7->addWidget(hide_video_window_on_audio_check);


        verticalLayout_5->addWidget(groupBox);

        line_3 = new QFrame(tab);
        line_3->setObjectName(QString::fromUtf8("line_3"));
        sizePolicy.setHeightForWidth(line_3->sizePolicy().hasHeightForWidth());
        line_3->setSizePolicy(sizePolicy);
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        verticalLayout_5->addWidget(line_3);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        textLabel1_18 = new QLabel(tab);
        textLabel1_18->setObjectName(QString::fromUtf8("textLabel1_18"));
        textLabel1_18->setWordWrap(false);

        gridLayout->addWidget(textLabel1_18, 0, 0, 1, 1);

        language_combo = new MyComboBox(tab);
        language_combo->setObjectName(QString::fromUtf8("language_combo"));
        sizePolicy.setHeightForWidth(language_combo->sizePolicy().hasHeightForWidth());
        language_combo->setSizePolicy(sizePolicy);

        gridLayout->addWidget(language_combo, 0, 1, 1, 1);

        spacerItem1 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem1, 0, 2, 1, 1);

        label_4 = new QLabel(tab);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        gridLayout->addWidget(label_4, 1, 0, 1, 1);

        gui_combo = new QComboBox(tab);
        gui_combo->setObjectName(QString::fromUtf8("gui_combo"));
        sizePolicy.setHeightForWidth(gui_combo->sizePolicy().hasHeightForWidth());
        gui_combo->setSizePolicy(sizePolicy);

        gridLayout->addWidget(gui_combo, 1, 1, 1, 1);

        spacerItem2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem2, 1, 2, 1, 1);

        iconset_label = new QLabel(tab);
        iconset_label->setObjectName(QString::fromUtf8("iconset_label"));
        iconset_label->setWordWrap(false);

        gridLayout->addWidget(iconset_label, 2, 0, 1, 1);

        iconset_combo = new MyComboBox(tab);
        iconset_combo->setObjectName(QString::fromUtf8("iconset_combo"));
        sizePolicy.setHeightForWidth(iconset_combo->sizePolicy().hasHeightForWidth());
        iconset_combo->setSizePolicy(sizePolicy);

        gridLayout->addWidget(iconset_combo, 2, 1, 1, 1);

        iconset_sp = new QWidget(tab);
        iconset_sp->setObjectName(QString::fromUtf8("iconset_sp"));
        verticalLayout_3 = new QVBoxLayout(iconset_sp);
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        iconset_spacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        verticalLayout_3->addItem(iconset_spacer);


        gridLayout->addWidget(iconset_sp, 2, 2, 1, 1);

        skin_label = new QLabel(tab);
        skin_label->setObjectName(QString::fromUtf8("skin_label"));
        skin_label->setWordWrap(false);

        gridLayout->addWidget(skin_label, 3, 0, 1, 1);

        skin_combo = new MyComboBox(tab);
        skin_combo->setObjectName(QString::fromUtf8("skin_combo"));
        sizePolicy.setHeightForWidth(skin_combo->sizePolicy().hasHeightForWidth());
        skin_combo->setSizePolicy(sizePolicy);

        gridLayout->addWidget(skin_combo, 3, 1, 1, 1);

        skin_sp = new QWidget(tab);
        skin_sp->setObjectName(QString::fromUtf8("skin_sp"));
        verticalLayout_4 = new QVBoxLayout(skin_sp);
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        skin_spacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        verticalLayout_4->addItem(skin_spacer);


        gridLayout->addWidget(skin_sp, 3, 2, 1, 1);

        style_label = new QLabel(tab);
        style_label->setObjectName(QString::fromUtf8("style_label"));
        style_label->setWordWrap(false);

        gridLayout->addWidget(style_label, 4, 0, 1, 1);

        style_combo = new MyComboBox(tab);
        style_combo->setObjectName(QString::fromUtf8("style_combo"));
        sizePolicy.setHeightForWidth(style_combo->sizePolicy().hasHeightForWidth());
        style_combo->setSizePolicy(sizePolicy);

        gridLayout->addWidget(style_combo, 4, 1, 1, 1);

        spacerItem3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem3, 4, 2, 1, 1);


        verticalLayout_5->addLayout(gridLayout);

        line = new QFrame(tab);
        line->setObjectName(QString::fromUtf8("line"));
        sizePolicy.setHeightForWidth(line->sizePolicy().hasHeightForWidth());
        line->setSizePolicy(sizePolicy);
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_5->addWidget(line);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(tab);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        hboxLayout->addWidget(label_2);

        default_font_edit = new QLineEdit(tab);
        default_font_edit->setObjectName(QString::fromUtf8("default_font_edit"));
        default_font_edit->setReadOnly(true);

        hboxLayout->addWidget(default_font_edit);

        changeFontButton = new QPushButton(tab);
        changeFontButton->setObjectName(QString::fromUtf8("changeFontButton"));

        hboxLayout->addWidget(changeFontButton);


        verticalLayout_5->addLayout(hboxLayout);

        use_native_openfile_check = new QCheckBox(tab);
        use_native_openfile_check->setObjectName(QString::fromUtf8("use_native_openfile_check"));

        verticalLayout_5->addWidget(use_native_openfile_check);

        spacerItem4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_5->addItem(spacerItem4);

        tabWidget->addTab(tab, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName(QString::fromUtf8("tab_3"));
        gridLayout1 = new QGridLayout(tab_3);
        gridLayout1->setObjectName(QString::fromUtf8("gridLayout1"));
        spacerItem5 = new QSpacerItem(350, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout1->addItem(spacerItem5, 0, 1, 1, 1);

        precise_seeking_check = new QCheckBox(tab_3);
        precise_seeking_check->setObjectName(QString::fromUtf8("precise_seeking_check"));

        gridLayout1->addWidget(precise_seeking_check, 5, 0, 1, 1);

        line_2 = new QFrame(tab_3);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        gridLayout1->addWidget(line_2, 6, 0, 1, 2);

        reset_stop_check = new QCheckBox(tab_3);
        reset_stop_check->setObjectName(QString::fromUtf8("reset_stop_check"));

        gridLayout1->addWidget(reset_stop_check, 7, 0, 1, 2);

        vboxLayout1 = new QVBoxLayout();
        vboxLayout1->setSpacing(6);
        vboxLayout1->setObjectName(QString::fromUtf8("vboxLayout1"));
        vboxLayout1->setContentsMargins(0, 0, 0, 0);
        seek1 = new SeekWidget(tab_3);
        seek1->setObjectName(QString::fromUtf8("seek1"));

        vboxLayout1->addWidget(seek1);

        seek2 = new SeekWidget(tab_3);
        seek2->setObjectName(QString::fromUtf8("seek2"));

        vboxLayout1->addWidget(seek2);

        seek3 = new SeekWidget(tab_3);
        seek3->setObjectName(QString::fromUtf8("seek3"));

        vboxLayout1->addWidget(seek3);

        seek4 = new SeekWidget(tab_3);
        seek4->setObjectName(QString::fromUtf8("seek4"));

        vboxLayout1->addWidget(seek4);


        gridLayout1->addLayout(vboxLayout1, 0, 0, 1, 1);

        seeking_method_group = new QGroupBox(tab_3);
        seeking_method_group->setObjectName(QString::fromUtf8("seeking_method_group"));
        vboxLayout2 = new QVBoxLayout(seeking_method_group);
        vboxLayout2->setObjectName(QString::fromUtf8("vboxLayout2"));
        absolute_seeking_button = new QRadioButton(seeking_method_group);
        absolute_seeking_button->setObjectName(QString::fromUtf8("absolute_seeking_button"));
        sizePolicy.setHeightForWidth(absolute_seeking_button->sizePolicy().hasHeightForWidth());
        absolute_seeking_button->setSizePolicy(sizePolicy);

        vboxLayout2->addWidget(absolute_seeking_button);

        relative_seeking_button = new QRadioButton(seeking_method_group);
        relative_seeking_button->setObjectName(QString::fromUtf8("relative_seeking_button"));
        sizePolicy.setHeightForWidth(relative_seeking_button->sizePolicy().hasHeightForWidth());
        relative_seeking_button->setSizePolicy(sizePolicy);

        vboxLayout2->addWidget(relative_seeking_button);


        gridLayout1->addWidget(seeking_method_group, 3, 0, 1, 2);

        hboxLayout1 = new QHBoxLayout();
        hboxLayout1->setSpacing(6);
        hboxLayout1->setObjectName(QString::fromUtf8("hboxLayout1"));
        hboxLayout1->setContentsMargins(0, 0, 0, 0);
        label_3 = new QLabel(tab_3);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        hboxLayout1->addWidget(label_3);

        timeslider_behaviour_combo = new QComboBox(tab_3);
        timeslider_behaviour_combo->addItem(QString());
        timeslider_behaviour_combo->addItem(QString());
        timeslider_behaviour_combo->setObjectName(QString::fromUtf8("timeslider_behaviour_combo"));
        sizePolicy.setHeightForWidth(timeslider_behaviour_combo->sizePolicy().hasHeightForWidth());
        timeslider_behaviour_combo->setSizePolicy(sizePolicy);

        hboxLayout1->addWidget(timeslider_behaviour_combo);

        spacerItem6 = new QSpacerItem(81, 25, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout1->addItem(spacerItem6);


        gridLayout1->addLayout(hboxLayout1, 2, 0, 1, 2);

        spacerItem7 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout1->addItem(spacerItem7, 8, 0, 1, 2);

        line_4 = new QFrame(tab_3);
        line_4->setObjectName(QString::fromUtf8("line_4"));
        sizePolicy.setHeightForWidth(line_4->sizePolicy().hasHeightForWidth());
        line_4->setSizePolicy(sizePolicy);
        line_4->setFrameShape(QFrame::HLine);
        line_4->setFrameShadow(QFrame::Sunken);

        gridLayout1->addWidget(line_4, 1, 0, 1, 2);

        show_thumbnails_check = new QCheckBox(tab_3);
        show_thumbnails_check->setObjectName(QString::fromUtf8("show_thumbnails_check"));

        gridLayout1->addWidget(show_thumbnails_check, 4, 0, 1, 1);

        tabWidget->addTab(tab_3, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        verticalLayout = new QVBoxLayout(tab_2);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        instances_icon = new QLabel(tab_2);
        instances_icon->setObjectName(QString::fromUtf8("instances_icon"));

        horizontalLayout->addWidget(instances_icon);

        single_instance_check = new QCheckBox(tab_2);
        single_instance_check->setObjectName(QString::fromUtf8("single_instance_check"));

        horizontalLayout->addWidget(single_instance_check);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);

        spacerItem8 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(spacerItem8);

        tabWidget->addTab(tab_2, QString());
        tab_4 = new QWidget();
        tab_4->setObjectName(QString::fromUtf8("tab_4"));
        verticalLayout_6 = new QVBoxLayout(tab_4);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        label_6 = new QLabel(tab_4);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setWordWrap(true);

        verticalLayout_6->addWidget(label_6);

        floating_animated_check = new QCheckBox(tab_4);
        floating_animated_check->setObjectName(QString::fromUtf8("floating_animated_check"));

        verticalLayout_6->addWidget(floating_animated_check);

        gridLayout2 = new QGridLayout();
        gridLayout2->setObjectName(QString::fromUtf8("gridLayout2"));
        label_7 = new QLabel(tab_4);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        gridLayout2->addWidget(label_7, 0, 0, 1, 1);

        floating_width_slider = new QSlider(tab_4);
        floating_width_slider->setObjectName(QString::fromUtf8("floating_width_slider"));
        floating_width_slider->setMaximum(100);
        floating_width_slider->setOrientation(Qt::Horizontal);

        gridLayout2->addWidget(floating_width_slider, 0, 1, 1, 1);

        floating_width_label = new QLabel(tab_4);
        floating_width_label->setObjectName(QString::fromUtf8("floating_width_label"));
        floating_width_label->setFrameShape(QFrame::Panel);
        floating_width_label->setFrameShadow(QFrame::Sunken);

        gridLayout2->addWidget(floating_width_label, 0, 2, 1, 1);

        label_8 = new QLabel(tab_4);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        gridLayout2->addWidget(label_8, 1, 0, 1, 1);

        floating_margin_slider = new QSlider(tab_4);
        floating_margin_slider->setObjectName(QString::fromUtf8("floating_margin_slider"));
        floating_margin_slider->setMaximum(80);
        floating_margin_slider->setOrientation(Qt::Horizontal);

        gridLayout2->addWidget(floating_margin_slider, 1, 1, 1, 1);

        floating_margin_label = new QLabel(tab_4);
        floating_margin_label->setObjectName(QString::fromUtf8("floating_margin_label"));
        floating_margin_label->setFrameShape(QFrame::Panel);
        floating_margin_label->setFrameShadow(QFrame::Sunken);

        gridLayout2->addWidget(floating_margin_label, 1, 2, 1, 1);


        verticalLayout_6->addLayout(gridLayout2);

        floating_move_bottom_check = new QCheckBox(tab_4);
        floating_move_bottom_check->setObjectName(QString::fromUtf8("floating_move_bottom_check"));

        verticalLayout_6->addWidget(floating_move_bottom_check);

        floating_compact_check = new QCheckBox(tab_4);
        floating_compact_check->setObjectName(QString::fromUtf8("floating_compact_check"));

        verticalLayout_6->addWidget(floating_compact_check);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_5 = new QLabel(tab_4);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        horizontalLayout_2->addWidget(label_5);

        floating_hide_delay_spin = new QSpinBox(tab_4);
        floating_hide_delay_spin->setObjectName(QString::fromUtf8("floating_hide_delay_spin"));
        floating_hide_delay_spin->setMinimum(100);
        floating_hide_delay_spin->setMaximum(10000);

        horizontalLayout_2->addWidget(floating_hide_delay_spin);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);


        verticalLayout_6->addLayout(horizontalLayout_2);

        spacerItem9 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_6->addItem(spacerItem9);

        tabWidget->addTab(tab_4, QString());
        tab_5 = new QWidget();
        tab_5->setObjectName(QString::fromUtf8("tab_5"));
        verticalLayout_2 = new QVBoxLayout(tab_5);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        groupBox_4 = new QGroupBox(tab_5);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        _2 = new QHBoxLayout(groupBox_4);
        _2->setSpacing(6);
        _2->setObjectName(QString::fromUtf8("_2"));
        _2->setContentsMargins(9, 9, 9, 9);
        textLabel1_15 = new QLabel(groupBox_4);
        textLabel1_15->setObjectName(QString::fromUtf8("textLabel1_15"));
        textLabel1_15->setWordWrap(false);

        _2->addWidget(textLabel1_15);

        recents_max_items_spin = new QSpinBox(groupBox_4);
        recents_max_items_spin->setObjectName(QString::fromUtf8("recents_max_items_spin"));
        recents_max_items_spin->setMinimum(0);
        recents_max_items_spin->setMaximum(100);

        _2->addWidget(recents_max_items_spin);

        spacerItem10 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        _2->addItem(spacerItem10);


        verticalLayout_2->addWidget(groupBox_4);

        groupBox_5 = new QGroupBox(tab_5);
        groupBox_5->setObjectName(QString::fromUtf8("groupBox_5"));
        _3 = new QHBoxLayout(groupBox_5);
        _3->setSpacing(6);
        _3->setObjectName(QString::fromUtf8("_3"));
        _3->setContentsMargins(9, 9, 9, 9);
        textLabel1_16 = new QLabel(groupBox_5);
        textLabel1_16->setObjectName(QString::fromUtf8("textLabel1_16"));
        textLabel1_16->setWordWrap(false);

        _3->addWidget(textLabel1_16);

        url_max_items_spin = new QSpinBox(groupBox_5);
        url_max_items_spin->setObjectName(QString::fromUtf8("url_max_items_spin"));
        url_max_items_spin->setMinimum(0);
        url_max_items_spin->setMaximum(50);

        _3->addWidget(url_max_items_spin);

        spacerItem11 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        _3->addItem(spacerItem11);


        verticalLayout_2->addWidget(groupBox_5);

        save_dirs_check = new QCheckBox(tab_5);
        save_dirs_check->setObjectName(QString::fromUtf8("save_dirs_check"));

        verticalLayout_2->addWidget(save_dirs_check);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        tabWidget->addTab(tab_5, QString());
        tab_6 = new QWidget();
        tab_6->setObjectName(QString::fromUtf8("tab_6"));
        verticalLayout_9 = new QVBoxLayout(tab_6);
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        label_10 = new QLabel(tab_6);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setWordWrap(true);

        verticalLayout_9->addWidget(label_10);

        enable_hdpi_check = new QCheckBox(tab_6);
        enable_hdpi_check->setObjectName(QString::fromUtf8("enable_hdpi_check"));

        verticalLayout_9->addWidget(enable_hdpi_check);

        scale_group = new QGroupBox(tab_6);
        scale_group->setObjectName(QString::fromUtf8("scale_group"));
        scale_group->setEnabled(true);
        verticalLayout_8 = new QVBoxLayout(scale_group);
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        auto_scale_check = new QCheckBox(scale_group);
        auto_scale_check->setObjectName(QString::fromUtf8("auto_scale_check"));

        verticalLayout_8->addWidget(auto_scale_check);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        hdpi_scale_label = new QLabel(scale_group);
        hdpi_scale_label->setObjectName(QString::fromUtf8("hdpi_scale_label"));
        hdpi_scale_label->setEnabled(true);
        hdpi_scale_label->setText(QString::fromUtf8("Scale fact&or:"));

        horizontalLayout_5->addWidget(hdpi_scale_label);

        hdpi_scale_slider = new QSlider(scale_group);
        hdpi_scale_slider->setObjectName(QString::fromUtf8("hdpi_scale_slider"));
        hdpi_scale_slider->setEnabled(true);
        hdpi_scale_slider->setOrientation(Qt::Horizontal);

        horizontalLayout_5->addWidget(hdpi_scale_slider);

        hdpi_scale_num_label = new QLabel(scale_group);
        hdpi_scale_num_label->setObjectName(QString::fromUtf8("hdpi_scale_num_label"));
        hdpi_scale_num_label->setEnabled(true);
        hdpi_scale_num_label->setFrameShape(QFrame::Panel);
        hdpi_scale_num_label->setFrameShadow(QFrame::Sunken);

        horizontalLayout_5->addWidget(hdpi_scale_num_label);


        verticalLayout_8->addLayout(horizontalLayout_5);


        verticalLayout_9->addWidget(scale_group);

        label_9 = new QLabel(tab_6);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setFrameShape(QFrame::StyledPanel);
        label_9->setAlignment(Qt::AlignCenter);
        label_9->setWordWrap(true);
        label_9->setMargin(14);

        verticalLayout_9->addWidget(label_9);

        verticalSpacer_2 = new QSpacerItem(20, 266, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_9->addItem(verticalSpacer_2);

        tabWidget->addTab(tab_6, QString());

        vboxLayout->addWidget(tabWidget);

#if QT_CONFIG(shortcut)
        label->setBuddy(mainwindow_resize_combo);
        textLabel1_18->setBuddy(language_combo);
        label_4->setBuddy(gui_combo);
        iconset_label->setBuddy(iconset_combo);
        skin_label->setBuddy(skin_combo);
        style_label->setBuddy(style_combo);
        label_3->setBuddy(timeslider_behaviour_combo);
        label_7->setBuddy(floating_width_slider);
        label_8->setBuddy(floating_margin_slider);
        label_5->setBuddy(floating_hide_delay_spin);
        textLabel1_15->setBuddy(recents_max_items_spin);
        textLabel1_16->setBuddy(url_max_items_spin);
        hdpi_scale_label->setBuddy(hdpi_scale_slider);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(tabWidget, mainwindow_resize_combo);
        QWidget::setTabOrder(mainwindow_resize_combo, center_if_outside_check);
        QWidget::setTabOrder(center_if_outside_check, center_window_check);
        QWidget::setTabOrder(center_window_check, save_size_check);
        QWidget::setTabOrder(save_size_check, hide_video_window_on_audio_check);
        QWidget::setTabOrder(hide_video_window_on_audio_check, language_combo);
        QWidget::setTabOrder(language_combo, gui_combo);
        QWidget::setTabOrder(gui_combo, iconset_combo);
        QWidget::setTabOrder(iconset_combo, skin_combo);
        QWidget::setTabOrder(skin_combo, style_combo);
        QWidget::setTabOrder(style_combo, default_font_edit);
        QWidget::setTabOrder(default_font_edit, changeFontButton);
        QWidget::setTabOrder(changeFontButton, use_native_openfile_check);
        QWidget::setTabOrder(use_native_openfile_check, timeslider_behaviour_combo);
        QWidget::setTabOrder(timeslider_behaviour_combo, absolute_seeking_button);
        QWidget::setTabOrder(absolute_seeking_button, relative_seeking_button);
        QWidget::setTabOrder(relative_seeking_button, show_thumbnails_check);
        QWidget::setTabOrder(show_thumbnails_check, precise_seeking_check);
        QWidget::setTabOrder(precise_seeking_check, reset_stop_check);
        QWidget::setTabOrder(reset_stop_check, single_instance_check);
        QWidget::setTabOrder(single_instance_check, floating_animated_check);
        QWidget::setTabOrder(floating_animated_check, floating_width_slider);
        QWidget::setTabOrder(floating_width_slider, floating_margin_slider);
        QWidget::setTabOrder(floating_margin_slider, floating_move_bottom_check);
        QWidget::setTabOrder(floating_move_bottom_check, floating_compact_check);
        QWidget::setTabOrder(floating_compact_check, floating_hide_delay_spin);
        QWidget::setTabOrder(floating_hide_delay_spin, recents_max_items_spin);
        QWidget::setTabOrder(recents_max_items_spin, url_max_items_spin);
        QWidget::setTabOrder(url_max_items_spin, save_dirs_check);
        QWidget::setTabOrder(save_dirs_check, enable_hdpi_check);
        QWidget::setTabOrder(enable_hdpi_check, auto_scale_check);
        QWidget::setTabOrder(auto_scale_check, hdpi_scale_slider);

        retranslateUi(PrefInterface);
        QObject::connect(floating_width_slider, SIGNAL(valueChanged(int)), floating_width_label, SLOT(setNum(int)));
        QObject::connect(floating_margin_slider, SIGNAL(valueChanged(int)), floating_margin_label, SLOT(setNum(int)));
        QObject::connect(auto_scale_check, SIGNAL(toggled(bool)), hdpi_scale_label, SLOT(setDisabled(bool)));
        QObject::connect(auto_scale_check, SIGNAL(toggled(bool)), hdpi_scale_slider, SLOT(setDisabled(bool)));
        QObject::connect(enable_hdpi_check, SIGNAL(toggled(bool)), scale_group, SLOT(setEnabled(bool)));
        QObject::connect(auto_scale_check, SIGNAL(toggled(bool)), hdpi_scale_num_label, SLOT(setDisabled(bool)));

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(PrefInterface);
    } // setupUi

    void retranslateUi(QWidget *PrefInterface)
    {
        groupBox->setTitle(QCoreApplication::translate("PrefInterface", "Main window", nullptr));
        label->setText(QCoreApplication::translate("PrefInterface", "Auto&resize:", nullptr));
        mainwindow_resize_combo->setItemText(0, QCoreApplication::translate("PrefInterface", "Never", nullptr));
        mainwindow_resize_combo->setItemText(1, QCoreApplication::translate("PrefInterface", "Whenever it's needed", nullptr));
        mainwindow_resize_combo->setItemText(2, QCoreApplication::translate("PrefInterface", "Only after loading a new video", nullptr));

        center_if_outside_check->setText(QCoreApplication::translate("PrefInterface", "&Prevent window to get outside of screen", nullptr));
        center_window_check->setText(QCoreApplication::translate("PrefInterface", "Center &window", nullptr));
        save_size_check->setText(QCoreApplication::translate("PrefInterface", "R&emember position and size", nullptr));
        hide_video_window_on_audio_check->setText(QCoreApplication::translate("PrefInterface", "&Hide video window when playing audio files", nullptr));
        textLabel1_18->setText(QCoreApplication::translate("PrefInterface", "L&anguage:", nullptr));
        label_4->setText(QCoreApplication::translate("PrefInterface", "&GUI", nullptr));
        iconset_label->setText(QCoreApplication::translate("PrefInterface", "Ico&n set:", nullptr));
        skin_label->setText(QCoreApplication::translate("PrefInterface", "S&kin:", nullptr));
        style_label->setText(QCoreApplication::translate("PrefInterface", "St&yle:", nullptr));
        label_2->setText(QCoreApplication::translate("PrefInterface", "Default font:", nullptr));
        changeFontButton->setText(QCoreApplication::translate("PrefInterface", "&Change...", nullptr));
        use_native_openfile_check->setText(QCoreApplication::translate("PrefInterface", "Use the syste&m native file dialog", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("PrefInterface", "&Interface", nullptr));
        precise_seeking_check->setText(QCoreApplication::translate("PrefInterface", "&Precise seeking", nullptr));
        reset_stop_check->setText(QCoreApplication::translate("PrefInterface", "Pressi&ng the stop button once resets the time position", nullptr));
        seeking_method_group->setTitle(QCoreApplication::translate("PrefInterface", "Seeking method", nullptr));
        absolute_seeking_button->setText(QCoreApplication::translate("PrefInterface", "&Absolute seeking", nullptr));
        relative_seeking_button->setText(QCoreApplication::translate("PrefInterface", "&Relative seeking", nullptr));
        label_3->setText(QCoreApplication::translate("PrefInterface", "&Behaviour of time slider:", nullptr));
        timeslider_behaviour_combo->setItemText(0, QCoreApplication::translate("PrefInterface", "Seek to position while dragging", nullptr));
        timeslider_behaviour_combo->setItemText(1, QCoreApplication::translate("PrefInterface", "Seek to position when released", nullptr));

        show_thumbnails_check->setText(QCoreApplication::translate("PrefInterface", "S&how thumbnail preview on hover", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("PrefInterface", "&Seeking", nullptr));
        instances_icon->setText(QCoreApplication::translate("PrefInterface", "TextLabel", nullptr));
        single_instance_check->setText(QCoreApplication::translate("PrefInterface", "&Use only one running instance of SMPlayer", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("PrefInterface", "Ins&tances", nullptr));
        label_6->setText(QCoreApplication::translate("PrefInterface", "The floating control appears in fullscreen mode when the mouse is moved.", nullptr));
        floating_animated_check->setText(QCoreApplication::translate("PrefInterface", "&Animated", nullptr));
        label_7->setText(QCoreApplication::translate("PrefInterface", "&Width:", nullptr));
        floating_width_label->setText(QCoreApplication::translate("PrefInterface", "0", nullptr));
        label_8->setText(QCoreApplication::translate("PrefInterface", "&Margin:", nullptr));
        floating_margin_label->setText(QCoreApplication::translate("PrefInterface", "0", nullptr));
        floating_move_bottom_check->setText(QCoreApplication::translate("PrefInterface", "Show only when moving the mouse to the &bottom of the screen", nullptr));
        floating_compact_check->setText(QCoreApplication::translate("PrefInterface", "Display in &compact mode too", nullptr));
        label_5->setText(QCoreApplication::translate("PrefInterface", "Tim&e (in milliseconds) to hide the control:", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_4), QCoreApplication::translate("PrefInterface", "&Floating control", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("PrefInterface", "Recent files", nullptr));
        textLabel1_15->setText(QCoreApplication::translate("PrefInterface", "Ma&x. items", nullptr));
        groupBox_5->setTitle(QCoreApplication::translate("PrefInterface", "URLs", nullptr));
        textLabel1_16->setText(QCoreApplication::translate("PrefInterface", "&Max. items", nullptr));
        save_dirs_check->setText(QCoreApplication::translate("PrefInterface", "&Remember last directory", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_5), QCoreApplication::translate("PrefInterface", "Privac&y", nullptr));
        label_10->setText(QCoreApplication::translate("PrefInterface", "SMPlayer can scale the interface in high DPI screens. Here you can disable this feature or change the scale factor.", nullptr));
        enable_hdpi_check->setText(QCoreApplication::translate("PrefInterface", "&Enable support for high DPI screens", nullptr));
        scale_group->setTitle(QCoreApplication::translate("PrefInterface", "Scale", nullptr));
        auto_scale_check->setText(QCoreApplication::translate("PrefInterface", "A&uto", nullptr));
        hdpi_scale_num_label->setText(QCoreApplication::translate("PrefInterface", "0", nullptr));
        label_9->setText(QCoreApplication::translate("PrefInterface", "Changes in this section requires to restart SMPlayer in order to take effect", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_6), QCoreApplication::translate("PrefInterface", "High &DPI", nullptr));
        (void)PrefInterface;
    } // retranslateUi

};

namespace Ui {
    class PrefInterface: public Ui_PrefInterface {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PREFINTERFACE_H

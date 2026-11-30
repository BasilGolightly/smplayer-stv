/********************************************************************************
** Form generated from reading UI file 'prefadvanced.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PREFADVANCED_H
#define UI_PREFADVANCED_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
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
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "mycombobox.h"
#include "tristatecombo.h"

QT_BEGIN_NAMESPACE

class Ui_PrefAdvanced
{
public:
    QVBoxLayout *vboxLayout;
    QTabWidget *advanced_tab;
    QWidget *tab1;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *hboxLayout;
    QLabel *monitor_aspect_icon;
    QLabel *textLabel1_8;
    MyComboBox *monitoraspect_combo;
    QSpacerItem *spacerItem;
    QFrame *line_2;
    QCheckBox *idx_check;
    QCheckBox *lavf_demuxer_check;
    QCheckBox *repaint_video_background_check;
    QHBoxLayout *hboxLayout1;
    QLabel *label_8;
    TristateCombo *correct_pts_combo;
    QSpacerItem *spacerItem1;
    QFrame *line_3;
    QLabel *label_7;
    QLineEdit *actions_to_run_edit;
    QFrame *line;
    QHBoxLayout *horizontalLayout;
    QLabel *label_9;
    QSlider *osd_pos_slider;
    QLabel *osd_pos_label;
    QCheckBox *show_tag_in_title_check;
    QHBoxLayout *hboxLayout2;
    QLabel *colorkey_label;
    QLineEdit *colorkey_view;
    QPushButton *changeButton;
    QSpacerItem *spacerItem2;
    QSpacerItem *spacerItem3;
    QWidget *tab2;
    QVBoxLayout *verticalLayout_5;
    QGroupBox *player_group;
    QVBoxLayout *verticalLayout_4;
    QLabel *options_info_label;
    QHBoxLayout *hboxLayout3;
    QLabel *textLabel1_3;
    QLineEdit *mplayer_args_edit;
    QHBoxLayout *hboxLayout4;
    QLabel *textLabel2_3;
    QLineEdit *mplayer_vfilters_edit;
    QHBoxLayout *hboxLayout5;
    QLabel *textLabel3_3;
    QLineEdit *mplayer_afilters_edit;
    QCheckBox *mplayer_use_window_check;
    QCheckBox *mplayer_crashes_check;
    QCheckBox *use_playlist_check;
    QCheckBox *shortnames_check;
    QCheckBox *use_stopscreensaver;
    QSpacerItem *spacerItem4;
    QWidget *tab_proxy;
    QVBoxLayout *vboxLayout1;
    QGroupBox *internet_connection_groupbox;
    QVBoxLayout *vboxLayout2;
    QRadioButton *ipv4_button;
    QRadioButton *ipv6_button;
    QSpacerItem *spacerItem5;
    QWidget *tab4;
    QVBoxLayout *verticalLayout_3;
    QGroupBox *mplayer_log_box;
    QVBoxLayout *verticalLayout_2;
    QCheckBox *log_mplayer_check;
    QWidget *mplayer_log_container;
    QGridLayout *gridLayout;
    QSpacerItem *spacerItem6;
    QCheckBox *verbose_check;
    QCheckBox *log_mplayer_save_check;
    QLineEdit *log_mplayer_save_name;
    QGroupBox *smplayer_log_box;
    QVBoxLayout *verticalLayout;
    QCheckBox *log_smplayer_check;
    QWidget *smplayer_log_container;
    QHBoxLayout *hboxLayout6;
    QSpacerItem *spacerItem7;
    QCheckBox *log_smplayer_save_check;
    QFrame *line8_2;
    QLabel *smplayer_log_label1;
    QLabel *smplayer_log_label2;
    QLineEdit *log_filter_edit;
    QSpacerItem *spacerItem8;

    void setupUi(QWidget *PrefAdvanced)
    {
        if (PrefAdvanced->objectName().isEmpty())
            PrefAdvanced->setObjectName(QString::fromUtf8("PrefAdvanced"));
        PrefAdvanced->resize(513, 469);
        vboxLayout = new QVBoxLayout(PrefAdvanced);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        advanced_tab = new QTabWidget(PrefAdvanced);
        advanced_tab->setObjectName(QString::fromUtf8("advanced_tab"));
        tab1 = new QWidget();
        tab1->setObjectName(QString::fromUtf8("tab1"));
        verticalLayout_6 = new QVBoxLayout(tab1);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        monitor_aspect_icon = new QLabel(tab1);
        monitor_aspect_icon->setObjectName(QString::fromUtf8("monitor_aspect_icon"));
        monitor_aspect_icon->setText(QString::fromUtf8("icon"));
        monitor_aspect_icon->setWordWrap(false);

        hboxLayout->addWidget(monitor_aspect_icon);

        textLabel1_8 = new QLabel(tab1);
        textLabel1_8->setObjectName(QString::fromUtf8("textLabel1_8"));
        textLabel1_8->setWordWrap(false);

        hboxLayout->addWidget(textLabel1_8);

        monitoraspect_combo = new MyComboBox(tab1);
        monitoraspect_combo->setObjectName(QString::fromUtf8("monitoraspect_combo"));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(monitoraspect_combo->sizePolicy().hasHeightForWidth());
        monitoraspect_combo->setSizePolicy(sizePolicy);
        monitoraspect_combo->setEditable(true);

        hboxLayout->addWidget(monitoraspect_combo);

        spacerItem = new QSpacerItem(190, 21, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);


        verticalLayout_6->addLayout(hboxLayout);

        line_2 = new QFrame(tab1);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(line_2->sizePolicy().hasHeightForWidth());
        line_2->setSizePolicy(sizePolicy1);
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout_6->addWidget(line_2);

        idx_check = new QCheckBox(tab1);
        idx_check->setObjectName(QString::fromUtf8("idx_check"));

        verticalLayout_6->addWidget(idx_check);

        lavf_demuxer_check = new QCheckBox(tab1);
        lavf_demuxer_check->setObjectName(QString::fromUtf8("lavf_demuxer_check"));

        verticalLayout_6->addWidget(lavf_demuxer_check);

        repaint_video_background_check = new QCheckBox(tab1);
        repaint_video_background_check->setObjectName(QString::fromUtf8("repaint_video_background_check"));

        verticalLayout_6->addWidget(repaint_video_background_check);

        hboxLayout1 = new QHBoxLayout();
        hboxLayout1->setObjectName(QString::fromUtf8("hboxLayout1"));
        label_8 = new QLabel(tab1);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        hboxLayout1->addWidget(label_8);

        correct_pts_combo = new TristateCombo(tab1);
        correct_pts_combo->setObjectName(QString::fromUtf8("correct_pts_combo"));

        hboxLayout1->addWidget(correct_pts_combo);

        spacerItem1 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout1->addItem(spacerItem1);


        verticalLayout_6->addLayout(hboxLayout1);

        line_3 = new QFrame(tab1);
        line_3->setObjectName(QString::fromUtf8("line_3"));
        sizePolicy1.setHeightForWidth(line_3->sizePolicy().hasHeightForWidth());
        line_3->setSizePolicy(sizePolicy1);
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        verticalLayout_6->addWidget(line_3);

        label_7 = new QLabel(tab1);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setWordWrap(true);

        verticalLayout_6->addWidget(label_7);

        actions_to_run_edit = new QLineEdit(tab1);
        actions_to_run_edit->setObjectName(QString::fromUtf8("actions_to_run_edit"));

        verticalLayout_6->addWidget(actions_to_run_edit);

        line = new QFrame(tab1);
        line->setObjectName(QString::fromUtf8("line"));
        sizePolicy1.setHeightForWidth(line->sizePolicy().hasHeightForWidth());
        line->setSizePolicy(sizePolicy1);
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_6->addWidget(line);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_9 = new QLabel(tab1);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        horizontalLayout->addWidget(label_9);

        osd_pos_slider = new QSlider(tab1);
        osd_pos_slider->setObjectName(QString::fromUtf8("osd_pos_slider"));
        osd_pos_slider->setMinimum(-1);
        osd_pos_slider->setMaximum(100);
        osd_pos_slider->setOrientation(Qt::Horizontal);

        horizontalLayout->addWidget(osd_pos_slider);

        osd_pos_label = new QLabel(tab1);
        osd_pos_label->setObjectName(QString::fromUtf8("osd_pos_label"));
        osd_pos_label->setFrameShape(QFrame::Panel);
        osd_pos_label->setFrameShadow(QFrame::Sunken);
        osd_pos_label->setText(QString::fromUtf8("0"));

        horizontalLayout->addWidget(osd_pos_label);


        verticalLayout_6->addLayout(horizontalLayout);

        show_tag_in_title_check = new QCheckBox(tab1);
        show_tag_in_title_check->setObjectName(QString::fromUtf8("show_tag_in_title_check"));

        verticalLayout_6->addWidget(show_tag_in_title_check);

        hboxLayout2 = new QHBoxLayout();
        hboxLayout2->setSpacing(6);
        hboxLayout2->setObjectName(QString::fromUtf8("hboxLayout2"));
        hboxLayout2->setContentsMargins(0, 0, 0, 0);
        colorkey_label = new QLabel(tab1);
        colorkey_label->setObjectName(QString::fromUtf8("colorkey_label"));
        colorkey_label->setWordWrap(false);

        hboxLayout2->addWidget(colorkey_label);

        colorkey_view = new QLineEdit(tab1);
        colorkey_view->setObjectName(QString::fromUtf8("colorkey_view"));
        QSizePolicy sizePolicy2(QSizePolicy::Minimum, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(colorkey_view->sizePolicy().hasHeightForWidth());
        colorkey_view->setSizePolicy(sizePolicy2);

        hboxLayout2->addWidget(colorkey_view);

        changeButton = new QPushButton(tab1);
        changeButton->setObjectName(QString::fromUtf8("changeButton"));

        hboxLayout2->addWidget(changeButton);

        spacerItem2 = new QSpacerItem(131, 21, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout2->addItem(spacerItem2);


        verticalLayout_6->addLayout(hboxLayout2);

        spacerItem3 = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_6->addItem(spacerItem3);

        advanced_tab->addTab(tab1, QString());
        tab2 = new QWidget();
        tab2->setObjectName(QString::fromUtf8("tab2"));
        verticalLayout_5 = new QVBoxLayout(tab2);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        player_group = new QGroupBox(tab2);
        player_group->setObjectName(QString::fromUtf8("player_group"));
        player_group->setTitle(QString::fromUtf8("Options for PLAYER"));
        verticalLayout_4 = new QVBoxLayout(player_group);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        options_info_label = new QLabel(player_group);
        options_info_label->setObjectName(QString::fromUtf8("options_info_label"));
        options_info_label->setText(QString::fromUtf8("Here you can pass options and filters to PLAYER."));
        options_info_label->setAlignment(Qt::AlignVCenter);
        options_info_label->setWordWrap(false);

        verticalLayout_4->addWidget(options_info_label);

        hboxLayout3 = new QHBoxLayout();
        hboxLayout3->setSpacing(6);
        hboxLayout3->setObjectName(QString::fromUtf8("hboxLayout3"));
        hboxLayout3->setContentsMargins(0, 0, 0, 0);
        textLabel1_3 = new QLabel(player_group);
        textLabel1_3->setObjectName(QString::fromUtf8("textLabel1_3"));
        textLabel1_3->setWordWrap(false);

        hboxLayout3->addWidget(textLabel1_3);

        mplayer_args_edit = new QLineEdit(player_group);
        mplayer_args_edit->setObjectName(QString::fromUtf8("mplayer_args_edit"));

        hboxLayout3->addWidget(mplayer_args_edit);


        verticalLayout_4->addLayout(hboxLayout3);

        hboxLayout4 = new QHBoxLayout();
        hboxLayout4->setSpacing(6);
        hboxLayout4->setObjectName(QString::fromUtf8("hboxLayout4"));
        hboxLayout4->setContentsMargins(0, 0, 0, 0);
        textLabel2_3 = new QLabel(player_group);
        textLabel2_3->setObjectName(QString::fromUtf8("textLabel2_3"));
        textLabel2_3->setWordWrap(false);

        hboxLayout4->addWidget(textLabel2_3);

        mplayer_vfilters_edit = new QLineEdit(player_group);
        mplayer_vfilters_edit->setObjectName(QString::fromUtf8("mplayer_vfilters_edit"));

        hboxLayout4->addWidget(mplayer_vfilters_edit);


        verticalLayout_4->addLayout(hboxLayout4);

        hboxLayout5 = new QHBoxLayout();
        hboxLayout5->setSpacing(6);
        hboxLayout5->setObjectName(QString::fromUtf8("hboxLayout5"));
        hboxLayout5->setContentsMargins(0, 0, 0, 0);
        textLabel3_3 = new QLabel(player_group);
        textLabel3_3->setObjectName(QString::fromUtf8("textLabel3_3"));
        textLabel3_3->setWordWrap(false);

        hboxLayout5->addWidget(textLabel3_3);

        mplayer_afilters_edit = new QLineEdit(player_group);
        mplayer_afilters_edit->setObjectName(QString::fromUtf8("mplayer_afilters_edit"));

        hboxLayout5->addWidget(mplayer_afilters_edit);


        verticalLayout_4->addLayout(hboxLayout5);


        verticalLayout_5->addWidget(player_group);

        mplayer_use_window_check = new QCheckBox(tab2);
        mplayer_use_window_check->setObjectName(QString::fromUtf8("mplayer_use_window_check"));
        mplayer_use_window_check->setText(QString::fromUtf8("&Run PLAYER in its own window"));

        verticalLayout_5->addWidget(mplayer_use_window_check);

        mplayer_crashes_check = new QCheckBox(tab2);
        mplayer_crashes_check->setObjectName(QString::fromUtf8("mplayer_crashes_check"));
        mplayer_crashes_check->setText(QString::fromUtf8("Notify PLAYER crash&es"));

        verticalLayout_5->addWidget(mplayer_crashes_check);

        use_playlist_check = new QCheckBox(tab2);
        use_playlist_check->setObjectName(QString::fromUtf8("use_playlist_check"));
        use_playlist_check->setText(QString::fromUtf8("Pa&ss the PLAYLIST option to MPlayer (security risk)"));

        verticalLayout_5->addWidget(use_playlist_check);

        shortnames_check = new QCheckBox(tab2);
        shortnames_check->setObjectName(QString::fromUtf8("shortnames_check"));
        shortnames_check->setText(QString::fromUtf8("&Pass short filenames (8+3) to PLAYER"));

        verticalLayout_5->addWidget(shortnames_check);

        use_stopscreensaver = new QCheckBox(tab2);
        use_stopscreensaver->setObjectName(QString::fromUtf8("use_stopscreensaver"));

        verticalLayout_5->addWidget(use_stopscreensaver);

        spacerItem4 = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_5->addItem(spacerItem4);

        advanced_tab->addTab(tab2, QString());
        advanced_tab->setTabText(advanced_tab->indexOf(tab2), QString::fromUtf8("PLAYER"));
        tab_proxy = new QWidget();
        tab_proxy->setObjectName(QString::fromUtf8("tab_proxy"));
        vboxLayout1 = new QVBoxLayout(tab_proxy);
        vboxLayout1->setObjectName(QString::fromUtf8("vboxLayout1"));
        internet_connection_groupbox = new QGroupBox(tab_proxy);
        internet_connection_groupbox->setObjectName(QString::fromUtf8("internet_connection_groupbox"));
        vboxLayout2 = new QVBoxLayout(internet_connection_groupbox);
        vboxLayout2->setSpacing(6);
        vboxLayout2->setObjectName(QString::fromUtf8("vboxLayout2"));
        vboxLayout2->setContentsMargins(9, 9, 9, 9);
        ipv4_button = new QRadioButton(internet_connection_groupbox);
        ipv4_button->setObjectName(QString::fromUtf8("ipv4_button"));

        vboxLayout2->addWidget(ipv4_button);

        ipv6_button = new QRadioButton(internet_connection_groupbox);
        ipv6_button->setObjectName(QString::fromUtf8("ipv6_button"));

        vboxLayout2->addWidget(ipv6_button);


        vboxLayout1->addWidget(internet_connection_groupbox);

        spacerItem5 = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout1->addItem(spacerItem5);

        advanced_tab->addTab(tab_proxy, QString());
        tab4 = new QWidget();
        tab4->setObjectName(QString::fromUtf8("tab4"));
        verticalLayout_3 = new QVBoxLayout(tab4);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        mplayer_log_box = new QGroupBox(tab4);
        mplayer_log_box->setObjectName(QString::fromUtf8("mplayer_log_box"));
        mplayer_log_box->setTitle(QString::fromUtf8("PLAYER"));
        verticalLayout_2 = new QVBoxLayout(mplayer_log_box);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        log_mplayer_check = new QCheckBox(mplayer_log_box);
        log_mplayer_check->setObjectName(QString::fromUtf8("log_mplayer_check"));
        log_mplayer_check->setText(QString::fromUtf8("Log PLAYER &output"));

        verticalLayout_2->addWidget(log_mplayer_check);

        mplayer_log_container = new QWidget(mplayer_log_box);
        mplayer_log_container->setObjectName(QString::fromUtf8("mplayer_log_container"));
        mplayer_log_container->setEnabled(false);
        gridLayout = new QGridLayout(mplayer_log_container);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        spacerItem6 = new QSpacerItem(21, 61, QSizePolicy::Fixed, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem6, 0, 0, 3, 1);

        verbose_check = new QCheckBox(mplayer_log_container);
        verbose_check->setObjectName(QString::fromUtf8("verbose_check"));

        gridLayout->addWidget(verbose_check, 0, 1, 1, 1);

        log_mplayer_save_check = new QCheckBox(mplayer_log_container);
        log_mplayer_save_check->setObjectName(QString::fromUtf8("log_mplayer_save_check"));
        log_mplayer_save_check->setText(QString::fromUtf8("A&utosave PLAYER log to file"));

        gridLayout->addWidget(log_mplayer_save_check, 1, 1, 1, 1);

        log_mplayer_save_name = new QLineEdit(mplayer_log_container);
        log_mplayer_save_name->setObjectName(QString::fromUtf8("log_mplayer_save_name"));
        log_mplayer_save_name->setEnabled(false);

        gridLayout->addWidget(log_mplayer_save_name, 2, 1, 1, 1);


        verticalLayout_2->addWidget(mplayer_log_container);


        verticalLayout_3->addWidget(mplayer_log_box);

        smplayer_log_box = new QGroupBox(tab4);
        smplayer_log_box->setObjectName(QString::fromUtf8("smplayer_log_box"));
        verticalLayout = new QVBoxLayout(smplayer_log_box);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        log_smplayer_check = new QCheckBox(smplayer_log_box);
        log_smplayer_check->setObjectName(QString::fromUtf8("log_smplayer_check"));

        verticalLayout->addWidget(log_smplayer_check);

        smplayer_log_container = new QWidget(smplayer_log_box);
        smplayer_log_container->setObjectName(QString::fromUtf8("smplayer_log_container"));
        smplayer_log_container->setEnabled(false);
        hboxLayout6 = new QHBoxLayout(smplayer_log_container);
        hboxLayout6->setObjectName(QString::fromUtf8("hboxLayout6"));
        hboxLayout6->setContentsMargins(0, 0, 0, 0);
        spacerItem7 = new QSpacerItem(21, 41, QSizePolicy::Fixed, QSizePolicy::Minimum);

        hboxLayout6->addItem(spacerItem7);

        log_smplayer_save_check = new QCheckBox(smplayer_log_container);
        log_smplayer_save_check->setObjectName(QString::fromUtf8("log_smplayer_save_check"));

        hboxLayout6->addWidget(log_smplayer_save_check);


        verticalLayout->addWidget(smplayer_log_container);

        line8_2 = new QFrame(smplayer_log_box);
        line8_2->setObjectName(QString::fromUtf8("line8_2"));
        sizePolicy1.setHeightForWidth(line8_2->sizePolicy().hasHeightForWidth());
        line8_2->setSizePolicy(sizePolicy1);
        line8_2->setFrameShape(QFrame::HLine);
        line8_2->setFrameShadow(QFrame::Sunken);
        line8_2->setFrameShape(QFrame::HLine);

        verticalLayout->addWidget(line8_2);

        smplayer_log_label1 = new QLabel(smplayer_log_box);
        smplayer_log_label1->setObjectName(QString::fromUtf8("smplayer_log_label1"));
        smplayer_log_label1->setWordWrap(false);

        verticalLayout->addWidget(smplayer_log_label1);

        smplayer_log_label2 = new QLabel(smplayer_log_box);
        smplayer_log_label2->setObjectName(QString::fromUtf8("smplayer_log_label2"));
        smplayer_log_label2->setWordWrap(false);

        verticalLayout->addWidget(smplayer_log_label2);

        log_filter_edit = new QLineEdit(smplayer_log_box);
        log_filter_edit->setObjectName(QString::fromUtf8("log_filter_edit"));

        verticalLayout->addWidget(log_filter_edit);


        verticalLayout_3->addWidget(smplayer_log_box);

        spacerItem8 = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(spacerItem8);

        advanced_tab->addTab(tab4, QString());

        vboxLayout->addWidget(advanced_tab);

#if QT_CONFIG(shortcut)
        textLabel1_8->setBuddy(monitoraspect_combo);
        label_8->setBuddy(correct_pts_combo);
        label_7->setBuddy(actions_to_run_edit);
        label_9->setBuddy(osd_pos_slider);
        colorkey_label->setBuddy(colorkey_view);
        textLabel1_3->setBuddy(mplayer_args_edit);
        textLabel2_3->setBuddy(mplayer_vfilters_edit);
        textLabel3_3->setBuddy(mplayer_afilters_edit);
        smplayer_log_label2->setBuddy(log_filter_edit);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(advanced_tab, monitoraspect_combo);
        QWidget::setTabOrder(monitoraspect_combo, idx_check);
        QWidget::setTabOrder(idx_check, lavf_demuxer_check);
        QWidget::setTabOrder(lavf_demuxer_check, repaint_video_background_check);
        QWidget::setTabOrder(repaint_video_background_check, correct_pts_combo);
        QWidget::setTabOrder(correct_pts_combo, actions_to_run_edit);
        QWidget::setTabOrder(actions_to_run_edit, osd_pos_slider);
        QWidget::setTabOrder(osd_pos_slider, show_tag_in_title_check);
        QWidget::setTabOrder(show_tag_in_title_check, colorkey_view);
        QWidget::setTabOrder(colorkey_view, changeButton);
        QWidget::setTabOrder(changeButton, mplayer_args_edit);
        QWidget::setTabOrder(mplayer_args_edit, mplayer_vfilters_edit);
        QWidget::setTabOrder(mplayer_vfilters_edit, mplayer_afilters_edit);
        QWidget::setTabOrder(mplayer_afilters_edit, mplayer_use_window_check);
        QWidget::setTabOrder(mplayer_use_window_check, mplayer_crashes_check);
        QWidget::setTabOrder(mplayer_crashes_check, use_playlist_check);
        QWidget::setTabOrder(use_playlist_check, shortnames_check);
        QWidget::setTabOrder(shortnames_check, use_stopscreensaver);
        QWidget::setTabOrder(use_stopscreensaver, ipv4_button);
        QWidget::setTabOrder(ipv4_button, ipv6_button);
        QWidget::setTabOrder(ipv6_button, log_mplayer_check);
        QWidget::setTabOrder(log_mplayer_check, verbose_check);
        QWidget::setTabOrder(verbose_check, log_mplayer_save_check);
        QWidget::setTabOrder(log_mplayer_save_check, log_mplayer_save_name);
        QWidget::setTabOrder(log_mplayer_save_name, log_smplayer_check);
        QWidget::setTabOrder(log_smplayer_check, log_smplayer_save_check);
        QWidget::setTabOrder(log_smplayer_save_check, log_filter_edit);

        retranslateUi(PrefAdvanced);
        QObject::connect(log_mplayer_save_check, SIGNAL(toggled(bool)), log_mplayer_save_name, SLOT(setEnabled(bool)));
        QObject::connect(log_mplayer_check, SIGNAL(toggled(bool)), mplayer_log_container, SLOT(setEnabled(bool)));
        QObject::connect(log_smplayer_check, SIGNAL(toggled(bool)), smplayer_log_container, SLOT(setEnabled(bool)));
        QObject::connect(osd_pos_slider, SIGNAL(valueChanged(int)), osd_pos_label, SLOT(setNum(int)));

        advanced_tab->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(PrefAdvanced);
    } // setupUi

    void retranslateUi(QWidget *PrefAdvanced)
    {
        textLabel1_8->setText(QCoreApplication::translate("PrefAdvanced", "&Monitor aspect:", nullptr));
        idx_check->setText(QCoreApplication::translate("PrefAdvanced", "Rebuild &index if needed", nullptr));
        lavf_demuxer_check->setText(QCoreApplication::translate("PrefAdvanced", "Use the la&vf demuxer by default", nullptr));
        repaint_video_background_check->setText(QCoreApplication::translate("PrefAdvanced", "Repaint the backgroun&d of the video window", nullptr));
        label_8->setText(QCoreApplication::translate("PrefAdvanced", "C&orrect PTS:", nullptr));
        label_7->setText(QCoreApplication::translate("PrefAdvanced", "R&un the following actions every time a file is opened. The actions must be separated with spaces:", nullptr));
        label_9->setText(QCoreApplication::translate("PrefAdvanced", "O&SD bar position:", nullptr));
        show_tag_in_title_check->setText(QCoreApplication::translate("PrefAdvanced", "Display the name o&f the media in the window title", nullptr));
        colorkey_label->setText(QCoreApplication::translate("PrefAdvanced", "Color&key:", nullptr));
        changeButton->setText(QCoreApplication::translate("PrefAdvanced", "C&hange...", nullptr));
        advanced_tab->setTabText(advanced_tab->indexOf(tab1), QCoreApplication::translate("PrefAdvanced", "&Advanced", nullptr));
        textLabel1_3->setText(QCoreApplication::translate("PrefAdvanced", "&Options:", nullptr));
        textLabel2_3->setText(QCoreApplication::translate("PrefAdvanced", "V&ideo filters:", nullptr));
        textLabel3_3->setText(QCoreApplication::translate("PrefAdvanced", "A&udio filters:", nullptr));
        use_stopscreensaver->setText(QCoreApplication::translate("PrefAdvanced", "Use the stop-screensa&ver option", nullptr));
        internet_connection_groupbox->setTitle(QCoreApplication::translate("PrefAdvanced", "Network Connection", nullptr));
        ipv4_button->setText(QCoreApplication::translate("PrefAdvanced", "IPv&4", nullptr));
        ipv6_button->setText(QCoreApplication::translate("PrefAdvanced", "IPv&6", nullptr));
        advanced_tab->setTabText(advanced_tab->indexOf(tab_proxy), QCoreApplication::translate("PrefAdvanced", "&Network", nullptr));
        verbose_check->setText(QCoreApplication::translate("PrefAdvanced", "&Verbose", nullptr));
        smplayer_log_box->setTitle(QCoreApplication::translate("PrefAdvanced", "SMPlayer", nullptr));
        log_smplayer_check->setText(QCoreApplication::translate("PrefAdvanced", "Log &SMPlayer output", nullptr));
        log_smplayer_save_check->setText(QCoreApplication::translate("PrefAdvanced", "Sa&ve SMPlayer log to a file", nullptr));
        smplayer_log_label1->setText(QCoreApplication::translate("PrefAdvanced", "This option is mainly intended for debugging the application.", nullptr));
        smplayer_log_label2->setText(QCoreApplication::translate("PrefAdvanced", "&Filter for SMPlayer logs:", nullptr));
        advanced_tab->setTabText(advanced_tab->indexOf(tab4), QCoreApplication::translate("PrefAdvanced", "Lo&gs", nullptr));
        (void)PrefAdvanced;
    } // retranslateUi

};

namespace Ui {
    class PrefAdvanced: public Ui_PrefAdvanced {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PREFADVANCED_H

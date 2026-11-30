/********************************************************************************
** Form generated from reading UI file 'prefnetwork.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PREFNETWORK_H
#define UI_PREFNETWORK_H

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
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PrefNetwork
{
public:
    QVBoxLayout *vboxLayout;
    QTabWidget *tab_widget;
    QWidget *youtube_page;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label;
    QComboBox *streaming_type_combo;
    QSpacerItem *horizontalSpacer;
    QWidget *ytdl_quality_frame;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_6;
    QLabel *ytdl_quality_label;
    QComboBox *ytdl_quality_combo;
    QSpacerItem *horizontalSpacer_5;
    QGroupBox *youtube_box;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *_3;
    QLabel *yt_label;
    QComboBox *yt_resolution_combo;
    QSpacerItem *spacerItem;
    QCheckBox *yt_dash_check;
    QWidget *adaptative_streams_widget;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *horizontalLayout_5;
    QSpacerItem *horizontalSpacer_7;
    QCheckBox *yt_use_60fps_check;
    QCheckBox *yt_av1_check;
    QHBoxLayout *horizontalLayout;
    QLabel *yt_user_agent_label;
    QLineEdit *yt_user_agent_edit;
    QGroupBox *youtube_app_box;
    QVBoxLayout *verticalLayout_7;
    QComboBox *ytdl_bin_combo;
    QSpacerItem *verticalSpacer_2;
    QWidget *cc_page;
    QVBoxLayout *verticalLayout_5;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label_10;
    QSpinBox *port_spin;
    QCheckBox *directory_listing_check;
    QLabel *label_8;
    QSpacerItem *horizontalSpacer_2;
    QLabel *label_9;
    QSpacerItem *horizontalSpacer_3;
    QLabel *label_7;
    QFrame *line;
    QComboBox *local_ip_combo;
    QGroupBox *subs_box;
    QVBoxLayout *verticalLayout_4;
    QCheckBox *convert_subs_check;
    QWidget *subtitle_container;
    QGridLayout *gridLayout_3;
    QSpacerItem *spacerItem1;
    QCheckBox *overwrite_subs_check;
    QCheckBox *subs_filter_check;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_11;
    QSpinBox *subs_position_spin;
    QSpacerItem *horizontalSpacer_4;
    QSpacerItem *verticalSpacer_3;
    QWidget *proxy_page;
    QVBoxLayout *verticalLayout;
    QCheckBox *use_proxy_check;
    QWidget *proxy_container;
    QGridLayout *_2;
    QLabel *label_2;
    QLineEdit *proxy_hostname_edit;
    QLabel *label_3;
    QSpinBox *proxy_port_spin;
    QLabel *label_4;
    QLineEdit *proxy_username_edit;
    QLabel *label_5;
    QLineEdit *proxy_password_edit;
    QLabel *label_6;
    QComboBox *proxy_type_combo;
    QSpacerItem *spacerItem2;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *PrefNetwork)
    {
        if (PrefNetwork->objectName().isEmpty())
            PrefNetwork->setObjectName(QString::fromUtf8("PrefNetwork"));
        PrefNetwork->resize(480, 514);
        vboxLayout = new QVBoxLayout(PrefNetwork);
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        tab_widget = new QTabWidget(PrefNetwork);
        tab_widget->setObjectName(QString::fromUtf8("tab_widget"));
        youtube_page = new QWidget();
        youtube_page->setObjectName(QString::fromUtf8("youtube_page"));
        verticalLayout_3 = new QVBoxLayout(youtube_page);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label = new QLabel(youtube_page);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_2->addWidget(label);

        streaming_type_combo = new QComboBox(youtube_page);
        streaming_type_combo->setObjectName(QString::fromUtf8("streaming_type_combo"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(streaming_type_combo->sizePolicy().hasHeightForWidth());
        streaming_type_combo->setSizePolicy(sizePolicy);

        horizontalLayout_2->addWidget(streaming_type_combo);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);


        verticalLayout_3->addLayout(horizontalLayout_2);

        ytdl_quality_frame = new QWidget(youtube_page);
        ytdl_quality_frame->setObjectName(QString::fromUtf8("ytdl_quality_frame"));
        horizontalLayout_4 = new QHBoxLayout(ytdl_quality_frame);
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer_6 = new QSpacerItem(20, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_6);

        ytdl_quality_label = new QLabel(ytdl_quality_frame);
        ytdl_quality_label->setObjectName(QString::fromUtf8("ytdl_quality_label"));

        horizontalLayout_4->addWidget(ytdl_quality_label);

        ytdl_quality_combo = new QComboBox(ytdl_quality_frame);
        ytdl_quality_combo->setObjectName(QString::fromUtf8("ytdl_quality_combo"));

        horizontalLayout_4->addWidget(ytdl_quality_combo);

        horizontalSpacer_5 = new QSpacerItem(221, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_5);


        verticalLayout_3->addWidget(ytdl_quality_frame);

        youtube_box = new QGroupBox(youtube_page);
        youtube_box->setObjectName(QString::fromUtf8("youtube_box"));
        verticalLayout_2 = new QVBoxLayout(youtube_box);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        _3 = new QHBoxLayout();
        _3->setObjectName(QString::fromUtf8("_3"));
        yt_label = new QLabel(youtube_box);
        yt_label->setObjectName(QString::fromUtf8("yt_label"));

        _3->addWidget(yt_label);

        yt_resolution_combo = new QComboBox(youtube_box);
        yt_resolution_combo->setObjectName(QString::fromUtf8("yt_resolution_combo"));

        _3->addWidget(yt_resolution_combo);

        spacerItem = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        _3->addItem(spacerItem);


        verticalLayout_2->addLayout(_3);

        yt_dash_check = new QCheckBox(youtube_box);
        yt_dash_check->setObjectName(QString::fromUtf8("yt_dash_check"));

        verticalLayout_2->addWidget(yt_dash_check);

        adaptative_streams_widget = new QWidget(youtube_box);
        adaptative_streams_widget->setObjectName(QString::fromUtf8("adaptative_streams_widget"));
        adaptative_streams_widget->setEnabled(false);
        verticalLayout_6 = new QVBoxLayout(adaptative_streams_widget);
        verticalLayout_6->setContentsMargins(0, 0, 0, 0);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalSpacer_7 = new QSpacerItem(20, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_7);

        yt_use_60fps_check = new QCheckBox(adaptative_streams_widget);
        yt_use_60fps_check->setObjectName(QString::fromUtf8("yt_use_60fps_check"));

        horizontalLayout_5->addWidget(yt_use_60fps_check);


        verticalLayout_6->addLayout(horizontalLayout_5);


        verticalLayout_2->addWidget(adaptative_streams_widget);

        yt_av1_check = new QCheckBox(youtube_box);
        yt_av1_check->setObjectName(QString::fromUtf8("yt_av1_check"));

        verticalLayout_2->addWidget(yt_av1_check);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        yt_user_agent_label = new QLabel(youtube_box);
        yt_user_agent_label->setObjectName(QString::fromUtf8("yt_user_agent_label"));

        horizontalLayout->addWidget(yt_user_agent_label);

        yt_user_agent_edit = new QLineEdit(youtube_box);
        yt_user_agent_edit->setObjectName(QString::fromUtf8("yt_user_agent_edit"));

        horizontalLayout->addWidget(yt_user_agent_edit);


        verticalLayout_2->addLayout(horizontalLayout);


        verticalLayout_3->addWidget(youtube_box);

        youtube_app_box = new QGroupBox(youtube_page);
        youtube_app_box->setObjectName(QString::fromUtf8("youtube_app_box"));
        verticalLayout_7 = new QVBoxLayout(youtube_app_box);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        ytdl_bin_combo = new QComboBox(youtube_app_box);
        ytdl_bin_combo->setObjectName(QString::fromUtf8("ytdl_bin_combo"));

        verticalLayout_7->addWidget(ytdl_bin_combo);


        verticalLayout_3->addWidget(youtube_app_box);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_2);

        tab_widget->addTab(youtube_page, QString());
        cc_page = new QWidget();
        cc_page->setObjectName(QString::fromUtf8("cc_page"));
        verticalLayout_5 = new QVBoxLayout(cc_page);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        groupBox = new QGroupBox(cc_page);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label_10 = new QLabel(groupBox);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        QFont font;
        font.setBold(true);
        font.setWeight(75);
        label_10->setFont(font);
        label_10->setAlignment(Qt::AlignCenter);
        label_10->setWordWrap(true);

        gridLayout_2->addWidget(label_10, 6, 0, 1, 3);

        port_spin = new QSpinBox(groupBox);
        port_spin->setObjectName(QString::fromUtf8("port_spin"));
        port_spin->setMaximum(65535);

        gridLayout_2->addWidget(port_spin, 3, 1, 1, 1);

        directory_listing_check = new QCheckBox(groupBox);
        directory_listing_check->setObjectName(QString::fromUtf8("directory_listing_check"));

        gridLayout_2->addWidget(directory_listing_check, 4, 0, 1, 3);

        label_8 = new QLabel(groupBox);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        gridLayout_2->addWidget(label_8, 2, 0, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(179, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer_2, 2, 2, 1, 1);

        label_9 = new QLabel(groupBox);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        gridLayout_2->addWidget(label_9, 3, 0, 1, 1);

        horizontalSpacer_3 = new QSpacerItem(179, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer_3, 3, 2, 1, 1);

        label_7 = new QLabel(groupBox);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setWordWrap(true);

        gridLayout_2->addWidget(label_7, 0, 0, 1, 3);

        line = new QFrame(groupBox);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        gridLayout_2->addWidget(line, 5, 0, 1, 3);

        local_ip_combo = new QComboBox(groupBox);
        local_ip_combo->setObjectName(QString::fromUtf8("local_ip_combo"));
        local_ip_combo->setEditable(true);

        gridLayout_2->addWidget(local_ip_combo, 2, 1, 1, 1);


        verticalLayout_5->addWidget(groupBox);

        subs_box = new QGroupBox(cc_page);
        subs_box->setObjectName(QString::fromUtf8("subs_box"));
        verticalLayout_4 = new QVBoxLayout(subs_box);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        convert_subs_check = new QCheckBox(subs_box);
        convert_subs_check->setObjectName(QString::fromUtf8("convert_subs_check"));

        verticalLayout_4->addWidget(convert_subs_check);

        subtitle_container = new QWidget(subs_box);
        subtitle_container->setObjectName(QString::fromUtf8("subtitle_container"));
        subtitle_container->setEnabled(false);
        gridLayout_3 = new QGridLayout(subtitle_container);
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        spacerItem1 = new QSpacerItem(21, 61, QSizePolicy::Fixed, QSizePolicy::Minimum);

        gridLayout_3->addItem(spacerItem1, 0, 0, 2, 1);

        overwrite_subs_check = new QCheckBox(subtitle_container);
        overwrite_subs_check->setObjectName(QString::fromUtf8("overwrite_subs_check"));

        gridLayout_3->addWidget(overwrite_subs_check, 0, 1, 1, 1);

        subs_filter_check = new QCheckBox(subtitle_container);
        subs_filter_check->setObjectName(QString::fromUtf8("subs_filter_check"));

        gridLayout_3->addWidget(subs_filter_check, 1, 1, 1, 1);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label_11 = new QLabel(subtitle_container);
        label_11->setObjectName(QString::fromUtf8("label_11"));

        horizontalLayout_3->addWidget(label_11);

        subs_position_spin = new QSpinBox(subtitle_container);
        subs_position_spin->setObjectName(QString::fromUtf8("subs_position_spin"));
        subs_position_spin->setMinimum(-1);
        subs_position_spin->setMaximum(100);

        horizontalLayout_3->addWidget(subs_position_spin);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);


        gridLayout_3->addLayout(horizontalLayout_3, 2, 1, 1, 1);


        verticalLayout_4->addWidget(subtitle_container);


        verticalLayout_5->addWidget(subs_box);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_5->addItem(verticalSpacer_3);

        tab_widget->addTab(cc_page, QString());
        proxy_page = new QWidget();
        proxy_page->setObjectName(QString::fromUtf8("proxy_page"));
        verticalLayout = new QVBoxLayout(proxy_page);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        use_proxy_check = new QCheckBox(proxy_page);
        use_proxy_check->setObjectName(QString::fromUtf8("use_proxy_check"));

        verticalLayout->addWidget(use_proxy_check);

        proxy_container = new QWidget(proxy_page);
        proxy_container->setObjectName(QString::fromUtf8("proxy_container"));
        proxy_container->setEnabled(false);
        _2 = new QGridLayout(proxy_container);
        _2->setObjectName(QString::fromUtf8("_2"));
        label_2 = new QLabel(proxy_container);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        _2->addWidget(label_2, 0, 0, 1, 1);

        proxy_hostname_edit = new QLineEdit(proxy_container);
        proxy_hostname_edit->setObjectName(QString::fromUtf8("proxy_hostname_edit"));

        _2->addWidget(proxy_hostname_edit, 0, 1, 1, 2);

        label_3 = new QLabel(proxy_container);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        _2->addWidget(label_3, 0, 3, 1, 1);

        proxy_port_spin = new QSpinBox(proxy_container);
        proxy_port_spin->setObjectName(QString::fromUtf8("proxy_port_spin"));
        proxy_port_spin->setMaximum(65535);

        _2->addWidget(proxy_port_spin, 0, 4, 1, 1);

        label_4 = new QLabel(proxy_container);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        _2->addWidget(label_4, 1, 0, 1, 1);

        proxy_username_edit = new QLineEdit(proxy_container);
        proxy_username_edit->setObjectName(QString::fromUtf8("proxy_username_edit"));

        _2->addWidget(proxy_username_edit, 1, 1, 1, 4);

        label_5 = new QLabel(proxy_container);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        _2->addWidget(label_5, 2, 0, 1, 1);

        proxy_password_edit = new QLineEdit(proxy_container);
        proxy_password_edit->setObjectName(QString::fromUtf8("proxy_password_edit"));
        proxy_password_edit->setEchoMode(QLineEdit::Password);

        _2->addWidget(proxy_password_edit, 2, 1, 1, 4);

        label_6 = new QLabel(proxy_container);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        _2->addWidget(label_6, 3, 0, 1, 1);

        proxy_type_combo = new QComboBox(proxy_container);
        proxy_type_combo->setObjectName(QString::fromUtf8("proxy_type_combo"));

        _2->addWidget(proxy_type_combo, 3, 1, 1, 1);

        spacerItem2 = new QSpacerItem(261, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        _2->addItem(spacerItem2, 3, 2, 1, 3);


        verticalLayout->addWidget(proxy_container);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        tab_widget->addTab(proxy_page, QString());

        vboxLayout->addWidget(tab_widget);

#if QT_CONFIG(shortcut)
        label->setBuddy(streaming_type_combo);
        ytdl_quality_label->setBuddy(ytdl_quality_combo);
        yt_label->setBuddy(yt_resolution_combo);
        yt_user_agent_label->setBuddy(yt_user_agent_edit);
        label_8->setBuddy(local_ip_combo);
        label_9->setBuddy(port_spin);
        label_11->setBuddy(subs_position_spin);
        label_2->setBuddy(proxy_hostname_edit);
        label_3->setBuddy(proxy_port_spin);
        label_4->setBuddy(proxy_username_edit);
        label_5->setBuddy(proxy_password_edit);
        label_6->setBuddy(proxy_type_combo);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(tab_widget, streaming_type_combo);
        QWidget::setTabOrder(streaming_type_combo, ytdl_quality_combo);
        QWidget::setTabOrder(ytdl_quality_combo, yt_resolution_combo);
        QWidget::setTabOrder(yt_resolution_combo, yt_dash_check);
        QWidget::setTabOrder(yt_dash_check, yt_use_60fps_check);
        QWidget::setTabOrder(yt_use_60fps_check, yt_av1_check);
        QWidget::setTabOrder(yt_av1_check, yt_user_agent_edit);
        QWidget::setTabOrder(yt_user_agent_edit, ytdl_bin_combo);
        QWidget::setTabOrder(ytdl_bin_combo, local_ip_combo);
        QWidget::setTabOrder(local_ip_combo, port_spin);
        QWidget::setTabOrder(port_spin, directory_listing_check);
        QWidget::setTabOrder(directory_listing_check, convert_subs_check);
        QWidget::setTabOrder(convert_subs_check, overwrite_subs_check);
        QWidget::setTabOrder(overwrite_subs_check, subs_filter_check);
        QWidget::setTabOrder(subs_filter_check, subs_position_spin);
        QWidget::setTabOrder(subs_position_spin, use_proxy_check);
        QWidget::setTabOrder(use_proxy_check, proxy_hostname_edit);
        QWidget::setTabOrder(proxy_hostname_edit, proxy_port_spin);
        QWidget::setTabOrder(proxy_port_spin, proxy_username_edit);
        QWidget::setTabOrder(proxy_username_edit, proxy_password_edit);
        QWidget::setTabOrder(proxy_password_edit, proxy_type_combo);

        retranslateUi(PrefNetwork);
        QObject::connect(use_proxy_check, SIGNAL(toggled(bool)), proxy_container, SLOT(setEnabled(bool)));
        QObject::connect(convert_subs_check, SIGNAL(toggled(bool)), subtitle_container, SLOT(setEnabled(bool)));
        QObject::connect(yt_dash_check, SIGNAL(toggled(bool)), adaptative_streams_widget, SLOT(setEnabled(bool)));

        tab_widget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(PrefNetwork);
    } // setupUi

    void retranslateUi(QWidget *PrefNetwork)
    {
        label->setText(QCoreApplication::translate("PrefNetwork", "Support for &video sites:", nullptr));
        ytdl_quality_label->setText(QCoreApplication::translate("PrefNetwork", "P&referred quality:", nullptr));
        youtube_box->setTitle(QCoreApplication::translate("PrefNetwork", "Options for YouTube", nullptr));
        yt_label->setText(QCoreApplication::translate("PrefNetwork", "Playback &quality:", nullptr));
        yt_dash_check->setText(QCoreApplication::translate("PrefNetwork", "Use a&daptive streams (resolution up to 4K)", nullptr));
        yt_use_60fps_check->setText(QCoreApplication::translate("PrefNetwork", "Use &60 fps if available", nullptr));
        yt_av1_check->setText(QCoreApplication::translate("PrefNetwork", "Allow AV&1 codec", nullptr));
        yt_user_agent_label->setText(QCoreApplication::translate("PrefNetwork", "&User agent:", nullptr));
        youtube_app_box->setTitle(QCoreApplication::translate("PrefNetwork", "YouTube support application", nullptr));
        tab_widget->setTabText(tab_widget->indexOf(youtube_page), QCoreApplication::translate("PrefNetwork", "&YouTube (and other sites)", nullptr));
        groupBox->setTitle(QCoreApplication::translate("PrefNetwork", "Web Server", nullptr));
        label_10->setText(QCoreApplication::translate("PrefNetwork", "Changes in this section will be applied the next time the web server is restarted", nullptr));
        directory_listing_check->setText(QCoreApplication::translate("PrefNetwork", "&Directory listing", nullptr));
        label_8->setText(QCoreApplication::translate("PrefNetwork", "Local &IP:", nullptr));
        label_9->setText(QCoreApplication::translate("PrefNetwork", "&Port:", nullptr));
        label_7->setText(QCoreApplication::translate("PrefNetwork", "In order to serve local media from this computer to Chromecast, SMPlayer will run a tiny web server. You can adjust here some of the settings.", nullptr));
        subs_box->setTitle(QCoreApplication::translate("PrefNetwork", "Subtitles", nullptr));
        convert_subs_check->setText(QCoreApplication::translate("PrefNetwork", "Convert SRT subtitles to &VTT", nullptr));
        overwrite_subs_check->setText(QCoreApplication::translate("PrefNetwork", "&Overwrite existing VTT files", nullptr));
        subs_filter_check->setText(QCoreApplication::translate("PrefNetwork", "Try to &remove advertisements", nullptr));
        label_11->setText(QCoreApplication::translate("PrefNetwork", "Position of &subtitles on screen:", nullptr));
        tab_widget->setTabText(tab_widget->indexOf(cc_page), QCoreApplication::translate("PrefNetwork", "C&hromecast", nullptr));
        use_proxy_check->setText(QCoreApplication::translate("PrefNetwork", "&Enable proxy", nullptr));
        label_2->setText(QCoreApplication::translate("PrefNetwork", "&Host:", nullptr));
        label_3->setText(QCoreApplication::translate("PrefNetwork", "&Port:", nullptr));
        label_4->setText(QCoreApplication::translate("PrefNetwork", "&Username:", nullptr));
        label_5->setText(QCoreApplication::translate("PrefNetwork", "Pa&ssword:", nullptr));
        label_6->setText(QCoreApplication::translate("PrefNetwork", "&Type:", nullptr));
        tab_widget->setTabText(tab_widget->indexOf(proxy_page), QCoreApplication::translate("PrefNetwork", "&Proxy", nullptr));
        (void)PrefNetwork;
    } // retranslateUi

};

namespace Ui {
    class PrefNetwork: public Ui_PrefNetwork {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PREFNETWORK_H

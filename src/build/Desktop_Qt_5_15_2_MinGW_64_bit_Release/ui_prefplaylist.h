/********************************************************************************
** Form generated from reading UI file 'prefplaylist.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PREFPLAYLIST_H
#define UI_PREFPLAYLIST_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PrefPlaylist
{
public:
    QVBoxLayout *vboxLayout;
    QTabWidget *playlist_tab;
    QWidget *tab;
    QVBoxLayout *vboxLayout1;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout;
    QCheckBox *play_from_start_check;
    QCheckBox *play_on_load_check;
    QCheckBox *play_next_automatically_check;
    QCheckBox *ignore_errors_check;
    QGroupBox *groupBox_2;
    QVBoxLayout *verticalLayout_2;
    QCheckBox *auto_add_to_playlist_check;
    QHBoxLayout *hboxLayout;
    QSpacerItem *spacerItem;
    QLabel *media_to_add_label;
    QComboBox *media_to_add_combo;
    QSpacerItem *horizontalSpacer;
    QCheckBox *recursive_check;
    QCheckBox *getinfo_check;
    QFrame *line;
    QCheckBox *changename_check;
    QCheckBox *dockable_check;
    QSpacerItem *spacerItem1;
    QWidget *misc_tab;
    QVBoxLayout *verticalLayout_3;
    QCheckBox *autosort_check;
    QCheckBox *case_sensitive_search_check;
    QCheckBox *autosave_on_exit_check;
    QCheckBox *allow_delete_files_check;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *PrefPlaylist)
    {
        if (PrefPlaylist->objectName().isEmpty())
            PrefPlaylist->setObjectName(QString::fromUtf8("PrefPlaylist"));
        PrefPlaylist->resize(396, 467);
        vboxLayout = new QVBoxLayout(PrefPlaylist);
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        playlist_tab = new QTabWidget(PrefPlaylist);
        playlist_tab->setObjectName(QString::fromUtf8("playlist_tab"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        vboxLayout1 = new QVBoxLayout(tab);
        vboxLayout1->setObjectName(QString::fromUtf8("vboxLayout1"));
        groupBox = new QGroupBox(tab);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        verticalLayout = new QVBoxLayout(groupBox);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        play_from_start_check = new QCheckBox(groupBox);
        play_from_start_check->setObjectName(QString::fromUtf8("play_from_start_check"));

        verticalLayout->addWidget(play_from_start_check);

        play_on_load_check = new QCheckBox(groupBox);
        play_on_load_check->setObjectName(QString::fromUtf8("play_on_load_check"));

        verticalLayout->addWidget(play_on_load_check);

        play_next_automatically_check = new QCheckBox(groupBox);
        play_next_automatically_check->setObjectName(QString::fromUtf8("play_next_automatically_check"));

        verticalLayout->addWidget(play_next_automatically_check);

        ignore_errors_check = new QCheckBox(groupBox);
        ignore_errors_check->setObjectName(QString::fromUtf8("ignore_errors_check"));

        verticalLayout->addWidget(ignore_errors_check);


        vboxLayout1->addWidget(groupBox);

        groupBox_2 = new QGroupBox(tab);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        verticalLayout_2 = new QVBoxLayout(groupBox_2);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        auto_add_to_playlist_check = new QCheckBox(groupBox_2);
        auto_add_to_playlist_check->setObjectName(QString::fromUtf8("auto_add_to_playlist_check"));

        verticalLayout_2->addWidget(auto_add_to_playlist_check);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        spacerItem = new QSpacerItem(20, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);

        media_to_add_label = new QLabel(groupBox_2);
        media_to_add_label->setObjectName(QString::fromUtf8("media_to_add_label"));
        media_to_add_label->setEnabled(false);

        hboxLayout->addWidget(media_to_add_label);

        media_to_add_combo = new QComboBox(groupBox_2);
        media_to_add_combo->setObjectName(QString::fromUtf8("media_to_add_combo"));
        media_to_add_combo->setEnabled(false);

        hboxLayout->addWidget(media_to_add_combo);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(horizontalSpacer);


        verticalLayout_2->addLayout(hboxLayout);

        recursive_check = new QCheckBox(groupBox_2);
        recursive_check->setObjectName(QString::fromUtf8("recursive_check"));

        verticalLayout_2->addWidget(recursive_check);

        getinfo_check = new QCheckBox(groupBox_2);
        getinfo_check->setObjectName(QString::fromUtf8("getinfo_check"));

        verticalLayout_2->addWidget(getinfo_check);


        vboxLayout1->addWidget(groupBox_2);

        line = new QFrame(tab);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        vboxLayout1->addWidget(line);

        changename_check = new QCheckBox(tab);
        changename_check->setObjectName(QString::fromUtf8("changename_check"));

        vboxLayout1->addWidget(changename_check);

        dockable_check = new QCheckBox(tab);
        dockable_check->setObjectName(QString::fromUtf8("dockable_check"));

        vboxLayout1->addWidget(dockable_check);

        spacerItem1 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout1->addItem(spacerItem1);

        playlist_tab->addTab(tab, QString());
        misc_tab = new QWidget();
        misc_tab->setObjectName(QString::fromUtf8("misc_tab"));
        verticalLayout_3 = new QVBoxLayout(misc_tab);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        autosort_check = new QCheckBox(misc_tab);
        autosort_check->setObjectName(QString::fromUtf8("autosort_check"));

        verticalLayout_3->addWidget(autosort_check);

        case_sensitive_search_check = new QCheckBox(misc_tab);
        case_sensitive_search_check->setObjectName(QString::fromUtf8("case_sensitive_search_check"));

        verticalLayout_3->addWidget(case_sensitive_search_check);

        autosave_on_exit_check = new QCheckBox(misc_tab);
        autosave_on_exit_check->setObjectName(QString::fromUtf8("autosave_on_exit_check"));

        verticalLayout_3->addWidget(autosave_on_exit_check);

        allow_delete_files_check = new QCheckBox(misc_tab);
        allow_delete_files_check->setObjectName(QString::fromUtf8("allow_delete_files_check"));

        verticalLayout_3->addWidget(allow_delete_files_check);

        verticalSpacer = new QSpacerItem(20, 301, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer);

        playlist_tab->addTab(misc_tab, QString());

        vboxLayout->addWidget(playlist_tab);

#if QT_CONFIG(shortcut)
        media_to_add_label->setBuddy(media_to_add_combo);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(playlist_tab, play_from_start_check);
        QWidget::setTabOrder(play_from_start_check, play_on_load_check);
        QWidget::setTabOrder(play_on_load_check, play_next_automatically_check);
        QWidget::setTabOrder(play_next_automatically_check, ignore_errors_check);
        QWidget::setTabOrder(ignore_errors_check, auto_add_to_playlist_check);
        QWidget::setTabOrder(auto_add_to_playlist_check, media_to_add_combo);
        QWidget::setTabOrder(media_to_add_combo, recursive_check);
        QWidget::setTabOrder(recursive_check, getinfo_check);
        QWidget::setTabOrder(getinfo_check, changename_check);
        QWidget::setTabOrder(changename_check, dockable_check);
        QWidget::setTabOrder(dockable_check, autosort_check);
        QWidget::setTabOrder(autosort_check, case_sensitive_search_check);
        QWidget::setTabOrder(case_sensitive_search_check, autosave_on_exit_check);
        QWidget::setTabOrder(autosave_on_exit_check, allow_delete_files_check);

        retranslateUi(PrefPlaylist);
        QObject::connect(auto_add_to_playlist_check, SIGNAL(toggled(bool)), media_to_add_combo, SLOT(setEnabled(bool)));
        QObject::connect(auto_add_to_playlist_check, SIGNAL(toggled(bool)), media_to_add_label, SLOT(setEnabled(bool)));

        playlist_tab->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(PrefPlaylist);
    } // setupUi

    void retranslateUi(QWidget *PrefPlaylist)
    {
        groupBox->setTitle(QCoreApplication::translate("PrefPlaylist", "Playback", nullptr));
        play_from_start_check->setText(QCoreApplication::translate("PrefPlaylist", "P&lay files from start", nullptr));
        play_on_load_check->setText(QCoreApplication::translate("PrefPlaylist", "S&tart playback after loading a playlist", nullptr));
        play_next_automatically_check->setText(QCoreApplication::translate("PrefPlaylist", "Pla&y next file automatically", nullptr));
        ignore_errors_check->setText(QCoreApplication::translate("PrefPlaylist", "Ig&nore playback errors", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("PrefPlaylist", "Adding files", nullptr));
        auto_add_to_playlist_check->setText(QCoreApplication::translate("PrefPlaylist", "&Add files to the playlist automatically", nullptr));
        media_to_add_label->setText(QCoreApplication::translate("PrefPlaylist", "Add files from &folder:", nullptr));
        recursive_check->setText(QCoreApplication::translate("PrefPlaylist", "Add files in directories &recursively", nullptr));
        getinfo_check->setText(QCoreApplication::translate("PrefPlaylist", "Get &info automatically about files added (slow)", nullptr));
        changename_check->setText(QCoreApplication::translate("PrefPlaylist", "Display title name instead of &filename", nullptr));
        dockable_check->setText(QCoreApplication::translate("PrefPlaylist", "The playlist window is &dockable", nullptr));
        playlist_tab->setTabText(playlist_tab->indexOf(tab), QCoreApplication::translate("PrefPlaylist", "&Playlist", nullptr));
        autosort_check->setText(QCoreApplication::translate("PrefPlaylist", "A&uto sort", nullptr));
        case_sensitive_search_check->setText(QCoreApplication::translate("PrefPlaylist", "Cas&e sensitive search", nullptr));
        autosave_on_exit_check->setText(QCoreApplication::translate("PrefPlaylist", "&Save a copy of the playlist on exit", nullptr));
        allow_delete_files_check->setText(QCoreApplication::translate("PrefPlaylist", "Enable the option to delete files from &disk", nullptr));
        playlist_tab->setTabText(playlist_tab->indexOf(misc_tab), QCoreApplication::translate("PrefPlaylist", "&Misc", nullptr));
        (void)PrefPlaylist;
    } // retranslateUi

};

namespace Ui {
    class PrefPlaylist: public Ui_PrefPlaylist {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PREFPLAYLIST_H

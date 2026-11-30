/********************************************************************************
** Form generated from reading UI file 'findsubtitleswindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FINDSUBTITLESWINDOW_H
#define UI_FINDSUBTITLESWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTreeView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "filechooser.h"

QT_BEGIN_NAMESPACE

class Ui_FindSubtitlesWindow
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *hboxLayout;
    QLabel *subtitles_for_label;
    FileChooser *file_chooser;
    QHBoxLayout *horizontalLayout_2;
    QLabel *search_for_label;
    QLineEdit *search_edit;
    QPushButton *search_title_button;
    QTreeView *view;
    QHBoxLayout *hboxLayout1;
    QLabel *filter_language_label;
    QComboBox *language_filter;
    QSpacerItem *spacerItem;
    QPushButton *configure_button;
    QPushButton *refresh_button;
    QPushButton *download_button;
    QHBoxLayout *hboxLayout2;
    QLabel *status;
    QProgressBar *progress;
    QHBoxLayout *horizontalLayout;
    QLabel *credits_label;
    QDialogButtonBox *buttonBox;

    void setupUi(QWidget *FindSubtitlesWindow)
    {
        if (FindSubtitlesWindow->objectName().isEmpty())
            FindSubtitlesWindow->setObjectName(QString::fromUtf8("FindSubtitlesWindow"));
        FindSubtitlesWindow->resize(649, 385);
        verticalLayout = new QVBoxLayout(FindSubtitlesWindow);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        hboxLayout = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        hboxLayout->setContentsMargins(0, 0, 0, 0);
#endif
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        subtitles_for_label = new QLabel(FindSubtitlesWindow);
        subtitles_for_label->setObjectName(QString::fromUtf8("subtitles_for_label"));

        hboxLayout->addWidget(subtitles_for_label);

        file_chooser = new FileChooser(FindSubtitlesWindow);
        file_chooser->setObjectName(QString::fromUtf8("file_chooser"));
        file_chooser->setReadOnly(true);

        hboxLayout->addWidget(file_chooser);


        verticalLayout->addLayout(hboxLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        search_for_label = new QLabel(FindSubtitlesWindow);
        search_for_label->setObjectName(QString::fromUtf8("search_for_label"));

        horizontalLayout_2->addWidget(search_for_label);

        search_edit = new QLineEdit(FindSubtitlesWindow);
        search_edit->setObjectName(QString::fromUtf8("search_edit"));

        horizontalLayout_2->addWidget(search_edit);

        search_title_button = new QPushButton(FindSubtitlesWindow);
        search_title_button->setObjectName(QString::fromUtf8("search_title_button"));

        horizontalLayout_2->addWidget(search_title_button);


        verticalLayout->addLayout(horizontalLayout_2);

        view = new QTreeView(FindSubtitlesWindow);
        view->setObjectName(QString::fromUtf8("view"));

        verticalLayout->addWidget(view);

        hboxLayout1 = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout1->setSpacing(6);
#endif
        hboxLayout1->setContentsMargins(0, 0, 0, 0);
        hboxLayout1->setObjectName(QString::fromUtf8("hboxLayout1"));
        filter_language_label = new QLabel(FindSubtitlesWindow);
        filter_language_label->setObjectName(QString::fromUtf8("filter_language_label"));

        hboxLayout1->addWidget(filter_language_label);

        language_filter = new QComboBox(FindSubtitlesWindow);
        language_filter->setObjectName(QString::fromUtf8("language_filter"));
        language_filter->setEditable(false);

        hboxLayout1->addWidget(language_filter);

        spacerItem = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout1->addItem(spacerItem);

        configure_button = new QPushButton(FindSubtitlesWindow);
        configure_button->setObjectName(QString::fromUtf8("configure_button"));

        hboxLayout1->addWidget(configure_button);

        refresh_button = new QPushButton(FindSubtitlesWindow);
        refresh_button->setObjectName(QString::fromUtf8("refresh_button"));
        refresh_button->setEnabled(false);

        hboxLayout1->addWidget(refresh_button);

        download_button = new QPushButton(FindSubtitlesWindow);
        download_button->setObjectName(QString::fromUtf8("download_button"));
        download_button->setEnabled(false);

        hboxLayout1->addWidget(download_button);


        verticalLayout->addLayout(hboxLayout1);

        hboxLayout2 = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout2->setSpacing(6);
#endif
        hboxLayout2->setContentsMargins(0, 0, 0, 0);
        hboxLayout2->setObjectName(QString::fromUtf8("hboxLayout2"));
        status = new QLabel(FindSubtitlesWindow);
        status->setObjectName(QString::fromUtf8("status"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(status->sizePolicy().hasHeightForWidth());
        status->setSizePolicy(sizePolicy);
        status->setFrameShape(QFrame::Panel);
        status->setFrameShadow(QFrame::Sunken);
        status->setWordWrap(true);

        hboxLayout2->addWidget(status);

        progress = new QProgressBar(FindSubtitlesWindow);
        progress->setObjectName(QString::fromUtf8("progress"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(progress->sizePolicy().hasHeightForWidth());
        progress->setSizePolicy(sizePolicy1);
        progress->setValue(0);
        progress->setTextVisible(false);
        progress->setOrientation(Qt::Horizontal);

        hboxLayout2->addWidget(progress);


        verticalLayout->addLayout(hboxLayout2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        credits_label = new QLabel(FindSubtitlesWindow);
        credits_label->setObjectName(QString::fromUtf8("credits_label"));
        credits_label->setText(QString::fromUtf8("Subtitles service powered by...."));
        credits_label->setOpenExternalLinks(true);

        horizontalLayout->addWidget(credits_label);

        buttonBox = new QDialogButtonBox(FindSubtitlesWindow);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Close);

        horizontalLayout->addWidget(buttonBox);


        verticalLayout->addLayout(horizontalLayout);

#if QT_CONFIG(shortcut)
        subtitles_for_label->setBuddy(file_chooser);
        search_for_label->setBuddy(search_edit);
        filter_language_label->setBuddy(language_filter);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(file_chooser, search_edit);
        QWidget::setTabOrder(search_edit, search_title_button);
        QWidget::setTabOrder(search_title_button, view);
        QWidget::setTabOrder(view, language_filter);
        QWidget::setTabOrder(language_filter, configure_button);
        QWidget::setTabOrder(configure_button, refresh_button);
        QWidget::setTabOrder(refresh_button, download_button);
        QWidget::setTabOrder(download_button, buttonBox);

        retranslateUi(FindSubtitlesWindow);
        QObject::connect(buttonBox, SIGNAL(rejected()), FindSubtitlesWindow, SLOT(close()));

        QMetaObject::connectSlotsByName(FindSubtitlesWindow);
    } // setupUi

    void retranslateUi(QWidget *FindSubtitlesWindow)
    {
        FindSubtitlesWindow->setWindowTitle(QCoreApplication::translate("FindSubtitlesWindow", "Find Subtitles", nullptr));
        subtitles_for_label->setText(QCoreApplication::translate("FindSubtitlesWindow", "&Video file:", nullptr));
        search_for_label->setText(QCoreApplication::translate("FindSubtitlesWindow", "Search for &title:", nullptr));
        search_edit->setPlaceholderText(QCoreApplication::translate("FindSubtitlesWindow", "Type here a movie or TV show title", nullptr));
        search_title_button->setText(QCoreApplication::translate("FindSubtitlesWindow", "&Search", nullptr));
        filter_language_label->setText(QCoreApplication::translate("FindSubtitlesWindow", "&Language:", nullptr));
        configure_button->setText(QCoreApplication::translate("FindSubtitlesWindow", "&Options", nullptr));
        refresh_button->setText(QCoreApplication::translate("FindSubtitlesWindow", "&Refresh", nullptr));
        download_button->setText(QCoreApplication::translate("FindSubtitlesWindow", "&Download", nullptr));
        status->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class FindSubtitlesWindow: public Ui_FindSubtitlesWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FINDSUBTITLESWINDOW_H

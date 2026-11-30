/********************************************************************************
** Form generated from reading UI file 'filepropertiesdialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FILEPROPERTIESDIALOG_H
#define UI_FILEPROPERTIESDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FilePropertiesDialog
{
public:
    QVBoxLayout *vboxLayout;
    QTabWidget *tabWidget;
    QWidget *info_page;
    QGridLayout *gridLayout;
    QTextEdit *info_edit;
    QWidget *demuxer_page;
    QVBoxLayout *vboxLayout1;
    QLabel *textLabel2;
    QListWidget *demuxer_listbox;
    QHBoxLayout *hboxLayout;
    QSpacerItem *spacerItem;
    QPushButton *resetDemuxerButton;
    QWidget *vc_page;
    QVBoxLayout *vboxLayout2;
    QLabel *textLabel3;
    QListWidget *vc_listbox;
    QHBoxLayout *hboxLayout1;
    QSpacerItem *spacerItem1;
    QPushButton *resetVCButton;
    QWidget *ac_page;
    QVBoxLayout *vboxLayout3;
    QLabel *textLabel4;
    QListWidget *ac_listbox;
    QHBoxLayout *hboxLayout2;
    QSpacerItem *spacerItem2;
    QPushButton *resetACButton;
    QWidget *options_page;
    QVBoxLayout *vboxLayout4;
    QGroupBox *groupBox;
    QVBoxLayout *vboxLayout5;
    QLabel *options_info_label;
    QHBoxLayout *hboxLayout3;
    QLabel *textLabel1_3;
    QLineEdit *mplayer_args_edit;
    QFrame *line2;
    QLabel *textLabel4_2;
    QHBoxLayout *hboxLayout4;
    QLabel *textLabel2_3;
    QLineEdit *mplayer_vfilters_edit;
    QFrame *line3;
    QLabel *textLabel5_2;
    QHBoxLayout *hboxLayout5;
    QLabel *textLabel3_3;
    QLineEdit *mplayer_afilters_edit;
    QSpacerItem *spacerItem3;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *FilePropertiesDialog)
    {
        if (FilePropertiesDialog->objectName().isEmpty())
            FilePropertiesDialog->setObjectName(QString::fromUtf8("FilePropertiesDialog"));
        FilePropertiesDialog->resize(502, 455);
        FilePropertiesDialog->setSizeGripEnabled(true);
        vboxLayout = new QVBoxLayout(FilePropertiesDialog);
        vboxLayout->setSpacing(6);
        vboxLayout->setContentsMargins(9, 9, 9, 9);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        tabWidget = new QTabWidget(FilePropertiesDialog);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        info_page = new QWidget();
        info_page->setObjectName(QString::fromUtf8("info_page"));
        gridLayout = new QGridLayout(info_page);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(6, 6, 6, 6);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        info_edit = new QTextEdit(info_page);
        info_edit->setObjectName(QString::fromUtf8("info_edit"));
        info_edit->setReadOnly(true);

        gridLayout->addWidget(info_edit, 0, 0, 1, 1);

        tabWidget->addTab(info_page, QString());
        demuxer_page = new QWidget();
        demuxer_page->setObjectName(QString::fromUtf8("demuxer_page"));
        vboxLayout1 = new QVBoxLayout(demuxer_page);
        vboxLayout1->setSpacing(6);
        vboxLayout1->setContentsMargins(6, 6, 6, 6);
        vboxLayout1->setObjectName(QString::fromUtf8("vboxLayout1"));
        textLabel2 = new QLabel(demuxer_page);
        textLabel2->setObjectName(QString::fromUtf8("textLabel2"));
        textLabel2->setWordWrap(false);

        vboxLayout1->addWidget(textLabel2);

        demuxer_listbox = new QListWidget(demuxer_page);
        demuxer_listbox->setObjectName(QString::fromUtf8("demuxer_listbox"));

        vboxLayout1->addWidget(demuxer_listbox);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setSpacing(6);
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        spacerItem = new QSpacerItem(241, 41, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);

        resetDemuxerButton = new QPushButton(demuxer_page);
        resetDemuxerButton->setObjectName(QString::fromUtf8("resetDemuxerButton"));

        hboxLayout->addWidget(resetDemuxerButton);


        vboxLayout1->addLayout(hboxLayout);

        tabWidget->addTab(demuxer_page, QString());
        vc_page = new QWidget();
        vc_page->setObjectName(QString::fromUtf8("vc_page"));
        vboxLayout2 = new QVBoxLayout(vc_page);
        vboxLayout2->setSpacing(6);
        vboxLayout2->setContentsMargins(6, 6, 6, 6);
        vboxLayout2->setObjectName(QString::fromUtf8("vboxLayout2"));
        textLabel3 = new QLabel(vc_page);
        textLabel3->setObjectName(QString::fromUtf8("textLabel3"));
        textLabel3->setWordWrap(false);

        vboxLayout2->addWidget(textLabel3);

        vc_listbox = new QListWidget(vc_page);
        vc_listbox->setObjectName(QString::fromUtf8("vc_listbox"));

        vboxLayout2->addWidget(vc_listbox);

        hboxLayout1 = new QHBoxLayout();
        hboxLayout1->setSpacing(6);
        hboxLayout1->setContentsMargins(0, 0, 0, 0);
        hboxLayout1->setObjectName(QString::fromUtf8("hboxLayout1"));
        spacerItem1 = new QSpacerItem(241, 41, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout1->addItem(spacerItem1);

        resetVCButton = new QPushButton(vc_page);
        resetVCButton->setObjectName(QString::fromUtf8("resetVCButton"));

        hboxLayout1->addWidget(resetVCButton);


        vboxLayout2->addLayout(hboxLayout1);

        tabWidget->addTab(vc_page, QString());
        ac_page = new QWidget();
        ac_page->setObjectName(QString::fromUtf8("ac_page"));
        vboxLayout3 = new QVBoxLayout(ac_page);
        vboxLayout3->setSpacing(6);
        vboxLayout3->setContentsMargins(6, 6, 6, 6);
        vboxLayout3->setObjectName(QString::fromUtf8("vboxLayout3"));
        textLabel4 = new QLabel(ac_page);
        textLabel4->setObjectName(QString::fromUtf8("textLabel4"));
        textLabel4->setWordWrap(false);

        vboxLayout3->addWidget(textLabel4);

        ac_listbox = new QListWidget(ac_page);
        ac_listbox->setObjectName(QString::fromUtf8("ac_listbox"));

        vboxLayout3->addWidget(ac_listbox);

        hboxLayout2 = new QHBoxLayout();
        hboxLayout2->setSpacing(6);
        hboxLayout2->setContentsMargins(0, 0, 0, 0);
        hboxLayout2->setObjectName(QString::fromUtf8("hboxLayout2"));
        spacerItem2 = new QSpacerItem(241, 41, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout2->addItem(spacerItem2);

        resetACButton = new QPushButton(ac_page);
        resetACButton->setObjectName(QString::fromUtf8("resetACButton"));

        hboxLayout2->addWidget(resetACButton);


        vboxLayout3->addLayout(hboxLayout2);

        tabWidget->addTab(ac_page, QString());
        options_page = new QWidget();
        options_page->setObjectName(QString::fromUtf8("options_page"));
        vboxLayout4 = new QVBoxLayout(options_page);
        vboxLayout4->setSpacing(6);
        vboxLayout4->setContentsMargins(9, 9, 9, 9);
        vboxLayout4->setObjectName(QString::fromUtf8("vboxLayout4"));
        groupBox = new QGroupBox(options_page);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setTitle(QString::fromUtf8("Additional Options for PLAYER"));
        vboxLayout5 = new QVBoxLayout(groupBox);
        vboxLayout5->setSpacing(6);
        vboxLayout5->setContentsMargins(9, 9, 9, 9);
        vboxLayout5->setObjectName(QString::fromUtf8("vboxLayout5"));
        options_info_label = new QLabel(groupBox);
        options_info_label->setObjectName(QString::fromUtf8("options_info_label"));
        options_info_label->setText(QString::fromUtf8("Here you can pass extra options to PLAYER.\n"
"Write them separated by spaces.\n"
"Example: -flip -nosound"));
        options_info_label->setAlignment(Qt::AlignVCenter);
        options_info_label->setWordWrap(false);

        vboxLayout5->addWidget(options_info_label);

        hboxLayout3 = new QHBoxLayout();
        hboxLayout3->setSpacing(6);
        hboxLayout3->setContentsMargins(0, 0, 0, 0);
        hboxLayout3->setObjectName(QString::fromUtf8("hboxLayout3"));
        textLabel1_3 = new QLabel(groupBox);
        textLabel1_3->setObjectName(QString::fromUtf8("textLabel1_3"));
        textLabel1_3->setWordWrap(false);

        hboxLayout3->addWidget(textLabel1_3);

        mplayer_args_edit = new QLineEdit(groupBox);
        mplayer_args_edit->setObjectName(QString::fromUtf8("mplayer_args_edit"));

        hboxLayout3->addWidget(mplayer_args_edit);


        vboxLayout5->addLayout(hboxLayout3);

        line2 = new QFrame(groupBox);
        line2->setObjectName(QString::fromUtf8("line2"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(line2->sizePolicy().hasHeightForWidth());
        line2->setSizePolicy(sizePolicy);
        line2->setFrameShape(QFrame::HLine);
        line2->setFrameShadow(QFrame::Sunken);
        line2->setFrameShape(QFrame::HLine);

        vboxLayout5->addWidget(line2);

        textLabel4_2 = new QLabel(groupBox);
        textLabel4_2->setObjectName(QString::fromUtf8("textLabel4_2"));
        textLabel4_2->setAlignment(Qt::AlignVCenter);
        textLabel4_2->setWordWrap(false);

        vboxLayout5->addWidget(textLabel4_2);

        hboxLayout4 = new QHBoxLayout();
        hboxLayout4->setSpacing(6);
        hboxLayout4->setContentsMargins(0, 0, 0, 0);
        hboxLayout4->setObjectName(QString::fromUtf8("hboxLayout4"));
        textLabel2_3 = new QLabel(groupBox);
        textLabel2_3->setObjectName(QString::fromUtf8("textLabel2_3"));
        textLabel2_3->setWordWrap(false);

        hboxLayout4->addWidget(textLabel2_3);

        mplayer_vfilters_edit = new QLineEdit(groupBox);
        mplayer_vfilters_edit->setObjectName(QString::fromUtf8("mplayer_vfilters_edit"));

        hboxLayout4->addWidget(mplayer_vfilters_edit);


        vboxLayout5->addLayout(hboxLayout4);

        line3 = new QFrame(groupBox);
        line3->setObjectName(QString::fromUtf8("line3"));
        sizePolicy.setHeightForWidth(line3->sizePolicy().hasHeightForWidth());
        line3->setSizePolicy(sizePolicy);
        line3->setFrameShape(QFrame::HLine);
        line3->setFrameShadow(QFrame::Sunken);
        line3->setFrameShape(QFrame::HLine);

        vboxLayout5->addWidget(line3);

        textLabel5_2 = new QLabel(groupBox);
        textLabel5_2->setObjectName(QString::fromUtf8("textLabel5_2"));
        textLabel5_2->setAlignment(Qt::AlignVCenter);
        textLabel5_2->setWordWrap(false);

        vboxLayout5->addWidget(textLabel5_2);

        hboxLayout5 = new QHBoxLayout();
        hboxLayout5->setSpacing(6);
        hboxLayout5->setContentsMargins(0, 0, 0, 0);
        hboxLayout5->setObjectName(QString::fromUtf8("hboxLayout5"));
        textLabel3_3 = new QLabel(groupBox);
        textLabel3_3->setObjectName(QString::fromUtf8("textLabel3_3"));
        textLabel3_3->setWordWrap(false);

        hboxLayout5->addWidget(textLabel3_3);

        mplayer_afilters_edit = new QLineEdit(groupBox);
        mplayer_afilters_edit->setObjectName(QString::fromUtf8("mplayer_afilters_edit"));

        hboxLayout5->addWidget(mplayer_afilters_edit);


        vboxLayout5->addLayout(hboxLayout5);

        spacerItem3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout5->addItem(spacerItem3);


        vboxLayout4->addWidget(groupBox);

        tabWidget->addTab(options_page, QString());
        tabWidget->setTabText(tabWidget->indexOf(options_page), QString::fromUtf8("O&ptions for PLAYER"));

        vboxLayout->addWidget(tabWidget);

        buttonBox = new QDialogButtonBox(FilePropertiesDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Apply|QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        vboxLayout->addWidget(buttonBox);

#if QT_CONFIG(shortcut)
        textLabel2->setBuddy(demuxer_listbox);
        textLabel3->setBuddy(vc_listbox);
        textLabel4->setBuddy(ac_listbox);
        textLabel1_3->setBuddy(mplayer_args_edit);
        textLabel2_3->setBuddy(mplayer_vfilters_edit);
        textLabel3_3->setBuddy(mplayer_afilters_edit);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(tabWidget, info_edit);
        QWidget::setTabOrder(info_edit, buttonBox);
        QWidget::setTabOrder(buttonBox, demuxer_listbox);
        QWidget::setTabOrder(demuxer_listbox, resetDemuxerButton);
        QWidget::setTabOrder(resetDemuxerButton, vc_listbox);
        QWidget::setTabOrder(vc_listbox, resetVCButton);
        QWidget::setTabOrder(resetVCButton, ac_listbox);
        QWidget::setTabOrder(ac_listbox, resetACButton);
        QWidget::setTabOrder(resetACButton, mplayer_args_edit);
        QWidget::setTabOrder(mplayer_args_edit, mplayer_vfilters_edit);
        QWidget::setTabOrder(mplayer_vfilters_edit, mplayer_afilters_edit);

        retranslateUi(FilePropertiesDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), FilePropertiesDialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), FilePropertiesDialog, SLOT(reject()));

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(FilePropertiesDialog);
    } // setupUi

    void retranslateUi(QDialog *FilePropertiesDialog)
    {
        FilePropertiesDialog->setWindowTitle(QCoreApplication::translate("FilePropertiesDialog", "SMPlayer - File properties", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(info_page), QCoreApplication::translate("FilePropertiesDialog", "&Information", nullptr));
        textLabel2->setText(QCoreApplication::translate("FilePropertiesDialog", "&Select the demuxer that will be used for this file:", nullptr));
        resetDemuxerButton->setText(QCoreApplication::translate("FilePropertiesDialog", "&Reset", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(demuxer_page), QCoreApplication::translate("FilePropertiesDialog", "&Demuxer", nullptr));
        textLabel3->setText(QCoreApplication::translate("FilePropertiesDialog", "&Select the video codec:", nullptr));
        resetVCButton->setText(QCoreApplication::translate("FilePropertiesDialog", "&Reset", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(vc_page), QCoreApplication::translate("FilePropertiesDialog", "&Video codec", nullptr));
        textLabel4->setText(QCoreApplication::translate("FilePropertiesDialog", "&Select the audio codec:", nullptr));
        resetACButton->setText(QCoreApplication::translate("FilePropertiesDialog", "&Reset", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(ac_page), QCoreApplication::translate("FilePropertiesDialog", "A&udio codec", nullptr));
        textLabel1_3->setText(QCoreApplication::translate("FilePropertiesDialog", "&Options:", nullptr));
        textLabel4_2->setText(QCoreApplication::translate("FilePropertiesDialog", "You can also pass additional video filters.\n"
"Separate them with \",\". Do not use spaces!\n"
"Example: scale=512:-2,mirror", nullptr));
        textLabel2_3->setText(QCoreApplication::translate("FilePropertiesDialog", "V&ideo filters:", nullptr));
        textLabel5_2->setText(QCoreApplication::translate("FilePropertiesDialog", "And finally audio filters. Same rule as for video filters.\n"
"Example: extrastereo,karaoke", nullptr));
        textLabel3_3->setText(QCoreApplication::translate("FilePropertiesDialog", "Audio &filters:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FilePropertiesDialog: public Ui_FilePropertiesDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FILEPROPERTIESDIALOG_H

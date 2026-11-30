/********************************************************************************
** Form generated from reading UI file 'favoriteeditor.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FAVORITEEDITOR_H
#define UI_FAVORITEEDITOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_FavoriteEditor
{
public:
    QVBoxLayout *vboxLayout;
    QHBoxLayout *hboxLayout;
    QLabel *dialog_icon;
    QLabel *title_label;
    QTableWidget *table;
    QGridLayout *gridLayout;
    QPushButton *add_button;
    QSpacerItem *spacerItem;
    QPushButton *delete_button;
    QPushButton *up_button;
    QPushButton *add_submenu_button;
    QSpacerItem *spacerItem1;
    QPushButton *delete_all_button;
    QPushButton *down_button;
    QSpacerItem *spacerItem2;
    QSpacerItem *spacerItem3;
    QFrame *line;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *FavoriteEditor)
    {
        if (FavoriteEditor->objectName().isEmpty())
            FavoriteEditor->setObjectName(QString::fromUtf8("FavoriteEditor"));
        FavoriteEditor->resize(562, 504);
        vboxLayout = new QVBoxLayout(FavoriteEditor);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        hboxLayout = new QHBoxLayout();
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        dialog_icon = new QLabel(FavoriteEditor);
        dialog_icon->setObjectName(QString::fromUtf8("dialog_icon"));
        dialog_icon->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);

        hboxLayout->addWidget(dialog_icon);

        title_label = new QLabel(FavoriteEditor);
        title_label->setObjectName(QString::fromUtf8("title_label"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(title_label->sizePolicy().hasHeightForWidth());
        title_label->setSizePolicy(sizePolicy);
        title_label->setWordWrap(true);

        hboxLayout->addWidget(title_label);


        vboxLayout->addLayout(hboxLayout);

        table = new QTableWidget(FavoriteEditor);
        table->setObjectName(QString::fromUtf8("table"));

        vboxLayout->addWidget(table);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        add_button = new QPushButton(FavoriteEditor);
        add_button->setObjectName(QString::fromUtf8("add_button"));

        gridLayout->addWidget(add_button, 0, 0, 1, 1);

        spacerItem = new QSpacerItem(171, 31, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem, 0, 1, 1, 1);

        delete_button = new QPushButton(FavoriteEditor);
        delete_button->setObjectName(QString::fromUtf8("delete_button"));

        gridLayout->addWidget(delete_button, 0, 2, 1, 1);

        up_button = new QPushButton(FavoriteEditor);
        up_button->setObjectName(QString::fromUtf8("up_button"));

        gridLayout->addWidget(up_button, 0, 4, 1, 1);

        add_submenu_button = new QPushButton(FavoriteEditor);
        add_submenu_button->setObjectName(QString::fromUtf8("add_submenu_button"));

        gridLayout->addWidget(add_submenu_button, 1, 0, 1, 1);

        spacerItem1 = new QSpacerItem(171, 31, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem1, 1, 1, 1, 1);

        delete_all_button = new QPushButton(FavoriteEditor);
        delete_all_button->setObjectName(QString::fromUtf8("delete_all_button"));

        gridLayout->addWidget(delete_all_button, 1, 2, 1, 1);

        down_button = new QPushButton(FavoriteEditor);
        down_button->setObjectName(QString::fromUtf8("down_button"));

        gridLayout->addWidget(down_button, 1, 4, 1, 1);

        spacerItem2 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem2, 0, 3, 1, 1);

        spacerItem3 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem3, 1, 3, 1, 1);


        vboxLayout->addLayout(gridLayout);

        line = new QFrame(FavoriteEditor);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        vboxLayout->addWidget(line);

        buttonBox = new QDialogButtonBox(FavoriteEditor);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::NoButton|QDialogButtonBox::Ok);

        vboxLayout->addWidget(buttonBox);

        QWidget::setTabOrder(table, add_button);
        QWidget::setTabOrder(add_button, delete_button);
        QWidget::setTabOrder(delete_button, delete_all_button);
        QWidget::setTabOrder(delete_all_button, up_button);
        QWidget::setTabOrder(up_button, down_button);
        QWidget::setTabOrder(down_button, buttonBox);

        retranslateUi(FavoriteEditor);
        QObject::connect(buttonBox, SIGNAL(accepted()), FavoriteEditor, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), FavoriteEditor, SLOT(reject()));

        QMetaObject::connectSlotsByName(FavoriteEditor);
    } // setupUi

    void retranslateUi(QDialog *FavoriteEditor)
    {
        dialog_icon->setText(QCoreApplication::translate("FavoriteEditor", "icon", nullptr));
        title_label->setText(QCoreApplication::translate("FavoriteEditor", "Favorite list", nullptr));
        add_button->setText(QCoreApplication::translate("FavoriteEditor", "&New item", nullptr));
        delete_button->setText(QCoreApplication::translate("FavoriteEditor", "D&elete", nullptr));
        up_button->setText(QCoreApplication::translate("FavoriteEditor", "&Up", nullptr));
        add_submenu_button->setText(QCoreApplication::translate("FavoriteEditor", "New &submenu", nullptr));
        delete_all_button->setText(QCoreApplication::translate("FavoriteEditor", "Delete &all", nullptr));
        down_button->setText(QCoreApplication::translate("FavoriteEditor", "&Down", nullptr));
        (void)FavoriteEditor;
    } // retranslateUi

};

namespace Ui {
    class FavoriteEditor: public Ui_FavoriteEditor {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FAVORITEEDITOR_H

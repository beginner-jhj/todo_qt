#include "todoitem.h"
#include <QHBoxLayout>
#include <QFont>

TodoItem::TodoItem(const QString &text, QWidget *parent):QWidget(parent), title(text), m_titleLabel(nullptr),m_checkBox(nullptr), m_deleteButton(nullptr){
    draw();
    setConnections();
}

void TodoItem::draw(){
    QHBoxLayout *layout = new QHBoxLayout(this);

    m_checkBox = new QCheckBox(this);
    m_checkBox->setObjectName("checkBox");
    m_checkBox->setCursor(Qt::PointingHandCursor);
    m_deleteButton = new QPushButton("X",this);
    m_deleteButton->setObjectName("deleteBtn");
    m_deleteButton->setCursor(Qt::PointingHandCursor);
    m_titleLabel = new QLabel(title,this);
    m_titleLabel->setObjectName("titleLabel");

    layout->addWidget(m_checkBox);
    layout->addWidget(m_titleLabel,1);
    layout->addWidget(m_deleteButton);
}

void TodoItem::setConnections(){
    connect(m_checkBox, &QCheckBox::toggled, this, [=](bool toggle){
        QFont font = m_titleLabel->font();
        font.setStrikeOut(toggle);
        m_titleLabel->setFont(font);

        emit checked(toggle);
    });

    connect(m_deleteButton, &QPushButton::clicked, this, [=](){
        emit removeItem();
    });
}

bool TodoItem::isChecked() const {
    return m_checkBox->isChecked();
}

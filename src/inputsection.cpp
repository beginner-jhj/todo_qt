#include "inputsection.h"
#include <QVBoxLayout>
#include <QStyleOption>
#include <QPainter>

InputSection::InputSection(QWidget *parent):QWidget(parent), m_lineEdit(nullptr), m_submitButton(nullptr){
    draw();
    setConnections();
}

void InputSection::draw(){
    QVBoxLayout *layout = new QVBoxLayout(this);

    m_lineEdit = new QLineEdit(this);
    m_lineEdit->setPlaceholderText("Enter TODO...");

    m_submitButton = new QPushButton("Save",this);
    m_submitButton->setFixedWidth(200);
    m_submitButton->setCursor(Qt::PointingHandCursor);

    layout->addWidget(m_lineEdit);
    layout->addWidget(m_submitButton,0,Qt::AlignRight);
}

void InputSection::onSaveClicked(){
    QString text = m_lineEdit->text();
    if(!text.isEmpty()){
        emit taskSubmitted(text);
        m_lineEdit->clear();
    }
}

void InputSection::setConnections(){
    connect(m_submitButton, &QPushButton::clicked, this, &InputSection::onSaveClicked);
    connect(m_lineEdit, &QLineEdit::returnPressed, this, &InputSection::onSaveClicked);
}
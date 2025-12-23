#include "mainwindow.h"
#include <QVBoxLayout>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), m_inputSection(nullptr), m_listSection(nullptr), m_statSection(nullptr)
{
    setupUI();
    setupConnections();
};

void MainWindow::setupUI()
{
    setFixedSize(500, 800);
    QWidget *centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);

    QVBoxLayout *mainLayout = new QVBoxLayout(centralWidget);
    mainLayout->setContentsMargins(30, 30, 30, 30); // Add breathing room
    mainLayout->setSpacing(20);                     // Space between Input and List

    m_inputSection = new InputSection(this);
    mainLayout->addWidget(m_inputSection);

    m_listSection = new ListSection(this);
    mainLayout->addWidget(m_listSection);

    m_statSection = new StatSection(this);
    mainLayout->addWidget(m_statSection, 1);
}

void MainWindow::setupConnections()
{
    connect(m_inputSection, &InputSection::taskSubmitted, m_listSection, &ListSection::addTODO);
    connect(m_listSection, &ListSection::statsUpdated, m_statSection, &StatSection::updateStats);
}
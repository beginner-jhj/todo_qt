#pragma once
#include "inputsection.h"
#include "listsection.h"
#include "statsection.h"
#include <QMainWindow>

class MainWindow : public QMainWindow
{
    Q_OBJECT

private:
    InputSection *m_inputSection;
    ListSection *m_listSection;
    StatSection *m_statSection;


    void setupUI();
    void setupConnections();

public:
    explicit MainWindow(QWidget *parent = nullptr);
};
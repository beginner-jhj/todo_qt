#include "listsection.h"
#include "todoitem.h"
#include <QVBoxLayout>

ListSection::ListSection(QWidget *parent) : QWidget(parent), m_list(nullptr), m_emptyLabel(nullptr)
{
    draw();
}

void ListSection::addTODO(const QString &text)
{
    if (text.isEmpty())
        return;

    if (isEmpty())
    {
        m_emptyLabel->hide();
        m_list->show();
    }

    QListWidgetItem *item = new QListWidgetItem(m_list);
    TodoItem *todoItem = new TodoItem(text, this);

    todoItem->setMinimumHeight(50);
    item->setSizeHint(todoItem->sizeHint());
    m_list->addItem(item);
    m_list->setItemWidget(item, todoItem);
    m_list->scrollToBottom();

    connect(todoItem, &TodoItem::checked, this, &ListSection::updateStats);

    connect(todoItem, &TodoItem::removeItem, this, [=]()
            {
        int row = m_list->row(item);
        delete m_list->takeItem(row);
        updateStats();
        if(isEmpty()){
            m_list->hide();
            m_emptyLabel->show();
        } });

    updateStats();
}

void ListSection::draw()
{
    QVBoxLayout *layout = new QVBoxLayout(this);

    m_list = new QListWidget(this);
    m_list->hide();

    m_emptyLabel = new QLabel("Empty...", this);
    m_emptyLabel->setObjectName("emptyLabel");
    m_emptyLabel->setAlignment(Qt::AlignCenter);

    layout->addWidget(m_emptyLabel);
    layout->addWidget(m_list);
}

void ListSection::updateStats()
{
    int total = m_list->count();
    int completed = 0;
    for(int i = 0; i < total; ++i){
        QListWidgetItem *item = m_list->item(i);
        TodoItem *todo = qobject_cast<TodoItem*>(m_list->itemWidget(item));
        if(todo && todo->isChecked()) completed++;
    }
    emit statsUpdated(total, completed);
}

bool ListSection::isEmpty()
{
    return m_list->count()==0;
}
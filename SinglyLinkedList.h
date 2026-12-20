cpp
#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node()
    {
        data = 0;
        next = nullptr;
    }

    ~Node()
    {
    }
};

class LinkedList
{
    Node *head;
    int length = 0;
public:
    LinkedList()
    {
        head = nullptr;
    }
    LinkedList(const LinkedList&) = delete;
    LinkedList& operator=(const LinkedList&) = delete;
    bool isEmpty()
    {
        return head == nullptr;
    }

    void InsertFirst(int item)
    {
        Node *newnode = new Node();
        newnode->data = item;
        if (isEmpty())
        {
            head = newnode;
            newnode->next = nullptr;
            length++;
        }
        else
        {
            newnode->next = head;
            head = newnode;
            length++;
        }
    }

    void InsertBefore(int item, int newitem)
    {
        if (isEmpty())
            return;
        if (head->data == item)
        {
            InsertFirst(newitem);
            return;
        }
        Node *temp = head;
        while (temp->next != nullptr)
        {
            if (temp->next->data == item)
            {
                Node *newnode = new Node();
                newnode->data = newitem;
                newnode->next = temp->next;
                temp->next = newnode;
                length++;
                return;
            }
            temp = temp->next;
        }
    }

    void InsertAt(int index, int val)
    {
        if (index < 0 || index > length)
            return;
        if (index == 0 || isEmpty())
        {
            InsertFirst(val);
            return;
        }
        if (index == length)
        {
            Append(val);
            return;
        }
        int i = 1;
        Node *newnode = new Node();
        Node *temp = head;
        newnode->data = val;
        while (i < index)
        {
            temp = temp->next;
            i++;
        }
        newnode->next = temp->next;
        temp->next = newnode;
        length++;
    }

    void Append(int newitem)
    {
        Node *newnode = new Node();
        newnode->data = newitem;
        newnode->next = nullptr;
        Node *temp = head;

        if (isEmpty())
        {
            head = newnode;
            length++;
            return;
        }
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newnode;
        length++;
    }

    void display()
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            cout << temp->data << "\t";
            temp = temp->next;
        }
        cout << "\n";
    }

    int count()
    {
        int count = 0;
        Node *temp = head;
        while (temp != nullptr)
        {
            count++;
            temp = temp->next;
        }
        return count;
    }

    bool isFound(int item)
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            if (temp->data == item)
                return true;
            temp = temp->next;
        }
        return false;
    }

    void Delete(int item)
    {
          if (isEmpty())
              return;
          Node *delptr = head;
          if (head->data == item)
          {
              head = head->next;
              delete delptr;
              length--;
              return;
          }
          Node *prevptr = nullptr;
          while (delptr != nullptr && delptr->data != item)
          {
              prevptr = delptr;
              delptr = delptr->next;
          }
          if (delptr == nullptr)
              return;
          prevptr->next = delptr->next;
          delete delptr;
          length--;
    }

    void DeleteAt(int index)
    {
        if (index < 0 || index >= length || isEmpty())
            return;
        Node *delptr = nullptr;
        if (index == 0)
        {
            delptr = head;
            head = head->next;
            delete delptr;
            length--;
        }
        else
        {
            Node *temp = head;
            for (int i = 1; i < index; i++)
            {
                temp = temp->next;
            }
            delptr = temp->next;
            temp->next = delptr->next;
            delete delptr;
            length--;
        }
    }

    void Reverse()
    {
        if (head == nullptr || head->next == nullptr)
            return;
        Node *curr = head;
        Node *prev = nullptr;
        Node *next = head->next;
        while (curr != nullptr)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }

    int GetAt(int index)
    {
        if (head == nullptr || index < 0 || index >= getlength())
            return -1;
        int i = 0;
        Node *temp = head;
        for (; i != index; i++)
        {
            temp = temp->next;
        }
        return temp->data;
    }

    int getlength()
    {
        return length;
    }

    ~LinkedList()
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            head = head->next;
            delete temp;
            temp = head;
        }
    }
};
يُرجى استخدام الرمز البرمجي بحذر.

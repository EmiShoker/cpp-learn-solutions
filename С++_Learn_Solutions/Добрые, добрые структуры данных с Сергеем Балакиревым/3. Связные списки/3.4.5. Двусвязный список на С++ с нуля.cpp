// Дата сдачи: 2026-09-14

#include <algorithm>
#include <iostream>

class Node {
public:
    double data;
    Node *prev, *next;
    unsigned count = 0;

public:
    Node(double data = 0) {
        this->data = data;
        this->prev = this->next = NULL;
    }
};

class LinkedList {
public:
    Node *head, *tail;

public:
    LinkedList() {
        this->head = this->tail = new Node(0);
    }

    ~LinkedList() {
        Node *current = this->head->next;
        while (current != NULL) {
            Node *next = current->next;
            delete current;
            current = next;
        }
    }

    Node *push_front(double data) {
        Node *ptr = new Node(data);

        ptr->next = head->next;
        if (head->next != NULL)
            head->next->prev = ptr;
        if (tail == NULL)
            tail = ptr;
        head->next = ptr;

        head->count++;
        return ptr;
    }


    Node *push_back(double data) {
        Node *ptr = new Node(data);

        ptr->prev = tail;
        if (tail != NULL)
            tail->next = ptr;
        if (head->next == NULL)
            head->next = ptr;
        tail = ptr;
        head->count++;
        return ptr;
    }

    void pop_front() {
        if (head->next == NULL) return;

        Node *ptr = head->next;

        head->next = ptr->next;

        delete ptr;

        head->count--;
    }


    void pop_back() {
        if (tail == NULL) return;

        Node *ptr = tail->prev;
        if (ptr != NULL)
            ptr->next = NULL;
        else
            head->next = NULL;

        delete tail;
        tail = ptr;

        head->count--;
    }

    Node *getAt(int index) {
        Node *ptr = head->next;
        int n = 0;

        while (n != index) {
            if (ptr == NULL)
                return ptr;
            ptr = ptr->next;
            n++;
        }

        return ptr;
    }


    Node *operator [](int index) {
        return getAt(index);
    }

    Node *insert(int index, double data) {
        Node *right = getAt(index);
        if (right == NULL)
            return push_back(data);

        Node *left = right->prev;
        if (left == NULL)
            return push_front(data);

        Node *ptr = new Node(data);

        ptr->prev = left;
        ptr->next = right;
        left->next = ptr;
        right->prev = ptr;

        head->count++;

        return ptr;
    }

    void erase(int index) {
        if (index < 0 || index >= head->count) return;
        Node *ptr = getAt(index);

        if (index == 0) {
            pop_front();
            return;
        }

        if (index == (int)head->count - 1) { // Удаление последнего элемента
            pop_back();
            return;
        }

        Node *left = ptr->prev;
        Node *right = ptr->next;
        left->next = right;
        right->prev = left;

        head->count--;
        delete ptr;
    }
};
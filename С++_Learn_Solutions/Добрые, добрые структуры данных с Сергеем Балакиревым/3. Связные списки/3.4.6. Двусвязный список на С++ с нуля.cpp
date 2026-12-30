// Дата сдачи: 2026-09-14

#include <iostream>

class Node {
public:
    double data;
    Node *prev, *next;

public:
    Node(double data) {
        this->data = data;
        this->prev = this->next = NULL;
    }
};

class LinkedList {
public:
    Node *head, *tail;

public:
    LinkedList() {
        this->head = this->tail = NULL;
    }

    ~LinkedList() {
        while (head != NULL)
            pop_front();
    }

    Node *push_front(double data) {
        Node *ptr = new Node(data);
        if (head == NULL) {
            head = tail = ptr;
        }
        else {
            ptr->next = head;
            head->prev = ptr;
            ptr->prev = tail;
            tail->next = ptr;
            head = ptr;
        }

        return ptr;
    }


    Node *push_back(double data) {
        Node *ptr = new Node(data);
        if (head == NULL) {
            head = tail = ptr;
        }
        else {
            ptr->prev = tail;
            ptr->next = head;
            tail->next = ptr;
            head->prev = ptr;
            tail = ptr;
        }

        return ptr;
    }

    void pop_front() {
        if (head == NULL) return;

        Node *ptr = head;
        if (head == tail) {
            head = tail = NULL;
        }
        else {
            head = head->next;
            head->prev = tail;
            tail->next = head;
        }
        delete ptr;
    }


    void pop_back() {
        if (head == NULL) return;

        Node *ptr = tail;
        if (head == tail) {
            head = tail = NULL;
        }
        else {
            tail = tail->prev;
            tail->next = head;
            head->prev = tail;
        }
        delete ptr;
    }

    Node *getAt(int index) {
        if (index < 0 || head == NULL) return NULL;
        Node *ptr = head;
        int n = 0;

        while (n != index) {
            if (ptr == tail)
                return NULL;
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
        if (right == NULL) // индекс за границей → в конец
            return push_back(data);
        if (right == head) // индекс 0 → в начало
            return push_front(data);

        Node *left = right->prev;
        Node *ptr = new Node(data);
        ptr->prev = left;
        ptr->next = right;
        left->next = ptr;
        right->prev = ptr;
        return ptr;
    }

    void erase(int index) {
        Node *ptr = getAt(index);
        if (ptr == NULL) return;

        if (ptr == head) { pop_front(); return; }
        if (ptr == tail) { pop_back();  return; }

        Node *left = ptr->prev;
        Node *right = ptr->next;
        left->next = right;
        right->prev = left;
        delete ptr;
    }
};

int main(void) {
    using namespace std;
    LinkedList digits;

    digits.push_back(1);
    digits.push_back(2);
    digits.push_back(3);
    digits.push_back(5);
    digits.push_back(7);
    digits.push_back(11);
    digits.push_back(13);
    digits.push_back(17);
    digits.push_back(19);
    digits.push_back(23);

    __assertion_tests(digits); // эту строчку не убирать (должна стоять перед return 0)
    return 0;
}
// Дата сдачи: 2026-09-14

#include <algorithm>
#include <cstring>
#include <iostream>
#include <vector>

typedef struct {
    unsigned long id; // идентификатор
    char name[100]; // название
    double price; // цена
} GOODS;

class Node {
public:
    GOODS data;
    Node *prev, *next;

public:
    Node(GOODS data) {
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

    Node *push_front(GOODS data) {
        Node *ptr = new Node(data);

        ptr->next = head;
        if (head != NULL)
            head->prev = ptr;
        if (tail == NULL)
            tail = ptr;
        head = ptr;

        return ptr;
    }


    Node *push_back(GOODS data) {
        Node *ptr = new Node(data);

        ptr->prev = tail;
        if (tail != NULL)
            tail->next = ptr;
        if (head == NULL)
            head = ptr;
        tail = ptr;

        return ptr;
    }

    void pop_front() {
        if (head == NULL) return;

        Node *ptr = head->next;
        if (ptr != NULL)
            ptr->prev = NULL;
        else
            tail = NULL;

        delete head;
        head = ptr;
    }


    void pop_back() {
        if (tail == NULL) return;

        Node *ptr = tail->prev;
        if (ptr != NULL)
            ptr->next = NULL;
        else
            head = NULL;

        delete tail;
        tail = ptr;
    }

    Node *getAt(int index) {
        Node *ptr = head;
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

    Node *insert(int index, GOODS data) {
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

        return ptr;
    }

    void erase(int index) {
        Node *ptr = getAt(index);
        if (ptr == NULL)
            return;

        if (ptr->prev == NULL) {
            pop_front();
            return;
        }

        if (ptr->next == NULL) {
            pop_back();
            return;
        }

        Node *left = ptr->prev;
        Node *right = ptr->next;
        left->next = right;
        right->prev = left;

        delete ptr;
    }
};

int main(void) {
    using namespace std;
    LinkedList goods;
    GOODS item1{1, "", 5443.77};
    strncpy(item1.name, "стол", 100);
    goods.push_back(item1);

    GOODS item2{5, "", 12400.0};
    strncpy(item2.name, "зеркало", 100);
    goods.push_back(item2);

    GOODS item3{2, "", 65000.0};
    strncpy(item3.name, "кровать", 100);
    goods.push_back(item3);

    GOODS item4{8, "", 34500.0};
    strncpy(item4.name, "кресло", 100);
    goods.push_back(item4);

    GOODS item5{11, "", 120400.0};
    strncpy(item5.name, "стенка", 100);
    goods.push_back(item5);

    GOODS item6{3, "", 65500.0};
    strncpy(item6.name, "холодильник", 100);
    goods.push_back(item6);

    std::vector<Node *> nodes;

    Node *current = goods.head;
    while (current != NULL) {
        nodes.push_back(current);
        current = current->next;
    }

    std::sort(nodes.begin(), nodes.end(), [](Node *a, Node *b) {
        return a->data.price < b->data.price;
    });

    for (auto const &node : nodes) {
        cout << node->data.name << ' ';
    }
    __assertion_tests(goods); // эту строчку не убирать (должна стоять перед return 0)
    return 0;
}
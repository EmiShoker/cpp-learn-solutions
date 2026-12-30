// Дата сдачи: 2026-09-14

#include <iostream>

class Node {
public:
	short data;
	Node *next;
	unsigned count = 0;

public:
	Node(short data = 0) {
		this->data = data;
		this->next = NULL;
		this->count = 0;
	}
};

class OneLinkedList {
public:
	Node *head, *tail;

public:
	OneLinkedList() {
		this->head = this->tail = new Node(0);
	}

	~OneLinkedList() {
		Node *current = this->head->next;
		while (current != NULL) {
			Node *temp = current->next;
			delete current;
			current = temp;
		}
	}

	void pop_front() {
		if (head->next == NULL) return;

		Node *node = head->next;
		head->next = node->next;
		if (node == tail) {
			tail = head;
		}
		head->count--;
		delete node;
	}

	void push_back(short data) {
		Node *node = new Node(data);
		tail->next = node;
		tail = node;
		head->count++;
	}

	void push_front(short data) {
		Node *node = new Node(data);
		node->next = head->next;
		head->next = node;
		if (tail == head) tail = node;
		head->count++;
	}

	void pop_back() {
		if (head->next == NULL) return;

		Node *node = head;
		for (; node->next != tail; node = node->next);

		delete tail;
		tail = node;
		tail->next = NULL;
		head->count--;
	}

	Node *getAt(int k) {
		if (k < 0 || k > head->count) return NULL;

		Node *node = head->next;
		int n = 0;
		while (node && n != k && node->next) {
			node = node->next;
			n++;
		}

		return (n == k) ? node : NULL;
	}

	void insert(int k, short data) {
		if (k < 0 || k > head->count) return;
		if (k == 0) {
			push_front(data);
			return;
		}
		Node *left = getAt(k - 1);
		Node *node = new Node(data);
		node->next = left->next;
		left->next = node;

		if (node->next == NULL) tail = node;
		head->count++;
	}

	void erase(int k) {
		if (k < 0 || k >= head->count) return;
		if (k == 0) {
			pop_front();
			return;
		}

		Node *left = getAt(k - 1);
		Node *node = left->next;
		if (node == NULL) return;

		Node *right = node->next;
		left->next = right;
		if (node == tail) tail = left;
		head->count--;
		delete node;
	}
};
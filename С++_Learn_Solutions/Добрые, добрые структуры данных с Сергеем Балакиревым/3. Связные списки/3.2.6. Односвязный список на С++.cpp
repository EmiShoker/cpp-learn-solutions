// Дата сдачи: 2026-07-22

#include <cstring>
#include <iostream>

class Node {
public:
	char data[50];
	Node *next;

public:
	Node(char data[50]) {
		std::strcpy(this->data, data);
		this->next = NULL;
	}
};

class OneLinkedList {
public:
	Node *head, *tail;

public:
	OneLinkedList() {
		this->head = this->tail = NULL;
	}

	~OneLinkedList() {
		while (head != NULL) pop_front();
	}

	void pop_front() {
		if (head == NULL) return;
		if (head == tail) {
			delete tail;
			head = tail = NULL;
			return;
		}

		Node *node = head;
		head = node->next;
		tail->next = head;
		delete node;
	}

	void push_back(char data[50]) {
		Node *node = new Node(data);
		if (head == NULL) head = node;
		if (tail != NULL) tail->next = node;
		tail = node;
		tail->next = head;
	}

	void push_front(char data[50]) {
		Node *node = new Node(data);
		node->next = head;
		head = node;
		if (tail == NULL) {
			tail = node;
		}
		tail->next = head;
	}

	void pop_back() {
		if (tail == NULL) return;
		if (head == tail) {
			delete tail;
			head = tail = NULL;
			return;
		}

		Node *node = head;
		for (; node->next != tail; node = node->next);

		node->next = head;
		delete tail;
		tail = node;
	}

	Node *getAt(int k) {
		if (k < 0) return NULL;

		Node *node = head;
		int n = 0;
		while (node && n != k && node->next) {
			node = node->next;
			n++;
		}

		return (n == k)
			       ? node
			       : NULL;
	}

	void insert(int k, char data[50]) {
		Node *left = getAt(k);
		if (left == NULL) return;

		Node *right = left->next;
		Node *node = new Node(data);

		left->next = node;
		node->next = right;
		if (right == NULL) {
			tail = node;
			tail->next = head;
		}
	}

	void erase(int k) {
		if (k < 0) return;
		if (k == 0) {
			pop_front();
			return;
		}

		Node *left = getAt(k - 1);
		Node *node = left->next;
		if (node == NULL) return;

		Node *right = node->next;
		left->next = right;
		if (node == tail) {
			tail = left;
			tail->next = head;
		};
		delete node;
	}
};

int main(void) {
	using namespace std;
	OneLinkedList strings;
	strings.push_back("Я к вам пишу – чего же боле?");
	strings.push_back("Что я могу еще сказать?");
	strings.push_back("Теперь, я знаю, в вашей воле");
	strings.push_back("Меня презреньем наказать.");
	strings.push_back("Но вы, к моей несчастной доле");
	strings.push_back("Хоть каплю жалости храня,");
	strings.push_back("Вы не оставите меня.");

	__assertion_tests(strings); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}
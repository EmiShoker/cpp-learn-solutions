// Дата сдачи: 2026-07-21

#include <iostream>
#include <memory>

struct object {
	int data;
	std::shared_ptr<object> next;

	object(int data)
		: data(data),
		  next(nullptr) {}
};

using shared_obj_ptr = std::shared_ptr<object>;

void push_back(shared_obj_ptr &head, shared_obj_ptr &tail, int data) {
	shared_obj_ptr new_obj = shared_obj_ptr(new object(data));
	if (!head) {
		head = new_obj;
		tail = new_obj;
	}
	else {
		tail->next = new_obj;
		tail = new_obj;
	}
}

void pop_front(shared_obj_ptr &head, shared_obj_ptr &tail) {
	if (!head) {
		return;
	}
	if (head == tail) {
		head = nullptr;
		tail = nullptr;
	}
	else {
		head = head->next;
	}
}

void show(const shared_obj_ptr &head) {
	auto current = head;
	while (current) {
		std::cout << current->data << " ";
		current = current->next;
	}
}

int main(void) {
	shared_obj_ptr head{nullptr}, tail{nullptr};

	push_back(head, tail, 1);
	push_back(head, tail, 2);
	push_back(head, tail, 3);
	push_back(head, tail, 4);

	show(head);

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)


	
	return 0;
}
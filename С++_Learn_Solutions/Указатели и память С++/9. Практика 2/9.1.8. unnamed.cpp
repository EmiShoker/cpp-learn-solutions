// Дата сдачи: 2026-07-17

#include <iostream>
#include <memory>

using namespace std;

class MyClass {
public:
	MyClass(int value) : data(value) {}

	void printData() const {
		cout << "Data: " << data << endl;
	}

private:
	int data = 0;
};

void someFunction(unique_ptr<MyClass> &ptr) {
	if (ptr) {
		ptr->printData();
	}
	else {
		cout << "Pointer is null" << endl;
	}
}

int main() {
	unique_ptr<MyClass> obj = unique_ptr<MyClass>(new MyClass(42));

	obj->printData();

	unique_ptr<MyClass> obj2 = std::move(obj);

	someFunction(obj2);

	if (obj2) {
		obj2->printData();
	}
}
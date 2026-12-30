// Дата сдачи: 2026-07-22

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

void someFunction(weak_ptr<MyClass> &weakPtr) {
	if (auto sharedPtr = weakPtr.lock()) {
		sharedPtr->printData();
	}
	else {
		cout << "Object has been deleted" << endl;
	}
}

int main() {
	weak_ptr<MyClass> weakObj;

	{
		shared_ptr<MyClass> sharedObj = make_shared<MyClass>(42);

		weakObj = sharedObj;
	}


	someFunction(weakObj);

	if (auto sharedPtr = weakObj.lock()) {
		sharedPtr->printData();
	}
	else {
		cout << "Object has been deleted" << endl;
	}
}
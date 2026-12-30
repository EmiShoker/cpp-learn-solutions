// Дата сдачи: 2026-05-01

#include <iostream>
#include <string>
#include <utility>

class SmartPhone {
protected:
	std::string model;
	double weight{0.0};

public:
	SmartPhone() = default;

	SmartPhone(std::string model, double weight)
		: model(std::move(model)),
		  weight(weight) {}

	const std::string &get_model() const { return model; }
	double get_weight() const { return weight; }
};

class IPhone : public SmartPhone {
	int memory_volume{0};
	int display_size{0};

public:
	IPhone(std::string model, double weight, int memory_volume, int display_size)
		: SmartPhone(std::move(model), weight),
		  memory_volume(memory_volume),
		  display_size(display_size) {}

	void get_info(int &memory, int &size) {
		memory = memory_volume;
		size = display_size;
	};
};

int main(void) {
	IPhone iPhone12 {"iPhone12", 0.17, 64000, 11};

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	
	return 0;
}
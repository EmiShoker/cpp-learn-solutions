// Дата сдачи: 2026-05-03

#include <iostream>
#include <string>

class Printer {
public:
	enum type_printer {
		pr_none = 0,
		pr_needle = 1,
		pr_jet = 2,
		pr_laser = 3
	};

protected:
	std::string model;
	type_printer type{pr_none};

public:
	Printer() = delete;

	Printer(const std::string &model, type_printer type) : model(model), type(type) {}
	const std::string &get_model() const { return model; };
	type_printer get_type() const { return type; };
};

class PrinterJet : public Printer {
	bool color{false};
	short speed{0};

public:
	PrinterJet(const std::string &model, bool color, short speed)
		: Printer(model, pr_jet), color(color), speed(speed) {};

	void get_data(std::string &model, type_printer &type, bool &color, short &speed) {
		model = this->get_model();
		type = this->get_type();
		color = this->color;
		speed = this->speed;
	}
};

class PrinterLaser : public Printer {
	bool color{false};
	short speed{0};

public:
	PrinterLaser(const std::string &model, bool color, short speed)
		: Printer(model, pr_laser), color(color), speed(speed) {};

	void get_data(std::string &model, type_printer &type, bool &color, short &speed) {
		model = this->get_model();
		type = this->get_type();
		color = this->color;
		speed = this->speed;
	}
};

int main(void) {
	Printer *pr_lst[4];

	pr_lst[0] = new PrinterJet("Brother Jet 600", true, 5);
	pr_lst[1] = new PrinterLaser("Canon Laser 10", false, 10);
	pr_lst[2] = new PrinterJet("Samsung Jet 100", true, 7);
	pr_lst[3] = new PrinterLaser("BaLaser 1 Pro", true, 21);
	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	
	for (int i = 0; i < 4; i++) { delete pr_lst[i]; }

	return 0;
}
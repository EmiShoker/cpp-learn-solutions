// Дата сдачи: 2026-04-28

#include <iostream>

class ValidatorInteger {
	int err_no {0}; // номер ошибки

	public:
	ValidatorInteger(int error = 0) : err_no(error) {}

	int get_errno() const {return err_no;}
	bool is_valid(int x) const; // проверка условия для значения x (сама проверка реализуется в дочерних классах)
};

class ValidatorRange : public ValidatorInteger {
	int min_value {0}, max_value {0};  // диапазон [min_value; max_value]

	public:
	ValidatorRange(int mini, int maxi) : min_value(mini), max_value(maxi) {}
	bool is_valid(int x) const {return min_value <= x && x <= max_value;}
};
class ValidatorPositive : public  ValidatorInteger{
	public:
	bool is_valid(int x) const {return x >= 0;}
};
int main()
{
	ValidatorRange vr (-5, 7);
	ValidatorPositive v_positive;
	int num;
	std::cin >> num;
	std::cout << vr.is_valid(num) << " " << v_positive.is_valid(num) << std::endl;

	__ASSERT_TESTS__ // макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0)

	return 0;
}
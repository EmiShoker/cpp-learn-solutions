// Дата сдачи: 2026-04-30

#include <iostream>

enum type_filter_water {
	flt_none = 0,
	flt_mechanical = 1,
	flt_aragon = 2,
	flt_calcium = 3
};

class FilterWater {
protected:
	unsigned date{0}; // дата установки фильтра (начало работы)
	type_filter_water type{flt_none}; // тип фильтра
public:
	FilterWater(unsigned date, type_filter_water type)
		: date(date), type(type) {}

	unsigned get_date() const { return date; }
	type_filter_water get_type() const { return type; }
};

class Mechanical : public FilterWater {
public:
	Mechanical(unsigned date) : FilterWater(date, flt_mechanical) {}
};

class Aragon : public FilterWater {
public:
	Aragon(unsigned date) : FilterWater(date, flt_aragon) {}
};

class Calcium : public FilterWater {
public:
	Calcium(unsigned date) : FilterWater(date, flt_calcium) {}
};

class GeyserClassic {
public:
	enum { total_slots = 3 };

private:
	FilterWater *slots[total_slots]{nullptr}; // слоты с фильтрами для воды

public:
	GeyserClassic(FilterWater *filter_1 = nullptr, FilterWater *filter_2 = nullptr,
	              FilterWater *filter_3 = nullptr) {
		slots[0] = filter_1;
		slots[1] = filter_2;
		slots[2] = filter_3;
	}

	const FilterWater

	*
	operator[](int index) const {
		if (index < 0 || index >= total_slots) return nullptr;
		return slots[index];
	}

	void add_filter(int slot_num, FilterWater *filter) {
		if (filter != nullptr) {
			switch (slot_num) {
				case 1: if (filter->get_type() == flt_mechanical)
						slots[slot_num - 1] = filter;
					break;
				case 2: if (filter->get_type() == flt_aragon)
						slots[slot_num - 1] = filter;
					break;
				case 3: if (filter->get_type() == flt_calcium)
						slots[slot_num - 1] = filter;
					break;
			}
		}
	}
	
};
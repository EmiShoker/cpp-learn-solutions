// Дата сдачи: 2026-04-30

#include <iostream>
#include <string>

class Thing {
protected:
	std::string name;
	int price{0};

public:
	Thing(const std::string &name, int price)
		: name(name),
		  price(price) {
	}

	void set_base_info(const std::string &name,
	                   int &price) {
		this->name = name;
		this->price = price;
	}

	void get_base_info(std::string &name, int &price) {
		name = this->name;
		price = this->price;
	}
};

class TV : public Thing {
	int size{0};
	double weight{0.0};

public:
	TV(const std::string &name, int price, int size, double weight)
		: Thing(name, price),
		  size(size),
		  weight(weight) {
	}

	void get_data(std::string &name, int &price, int &size, double &weight) {
		name = this->name;
		price = this->price;
		size = this->size;
		weight = this->weight;
	}
};

class Book : public Thing {
	std::string author;
	int pages{0};

public:
	Book(const std::string &name, int price, const std::string &author, int pages)
		: Thing(name, price), author(author), pages(pages) {
	}

	void get_data(std::string &name, int &price, std::string &author, int &pages) {
		name = this->name;
		price = this->price;
		author = this->author;
		pages = this->pages;
	}
};

class Store {
	enum { max_total = 100 };

	// максимальное количество товаров
	Thing *things[max_total]{nullptr}; // товары магазина
	int total{0}; // текущее количество товаров

public:
	Store() = default;

	~Store() {
		for (int i = 0; i < total; i++) {
			delete things[i];
		}
		*things = nullptr;
	}

	void append(Thing *th) {
		if (total < max_total) { things[total++] = th; }
	}

	Thing *operator[](int index) {
		if (index < 0 || index >= total) return nullptr;
		return things[index];
	}

	int get_total() const { return total; }

};

int main(void) {
	Store st;
	st.append(new TV("Samsung", 54300, 43, 5.4));
	st.append(new Book("C++", 2000, "Balakirev", 543));
	st.append(new TV("Sony", 97000, 80, 7.5));

	__ASSERT_TESTS__
			// макроопределение для тестирования (не убирать и должно идти непосредственно перед return 0 или перед освобождением памяти)


	
	return 0;
}
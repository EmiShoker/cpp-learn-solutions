// Дата сдачи: 2026-04-28

#include <iostream>
#include <string>

class Thing {
	unsigned id{0}; // идентификатор

protected:
	std::string name; // название
	int price{0}; // цена
public:
	Thing() = default;

	Thing(const std::string &name, int price) : name(name),
		price(price) {
	}

	void set_data(const std::string &name, int price) {
		this->name = name;
		this->price = price;
	}

	unsigned get_id() const { return id; }
	std::string get_name() const { return name; }
	int get_price() const { return price; }
};

class ThingPhisical : public Thing {
	unsigned width{0}, height{0}, depth{0};
	// габариты товара
	double weight{0.0}; // вес товара

public:
	ThingPhisical() = default;

	ThingPhisical(const std::string &name,
	              int price) : Thing(name, price) {
	}

	ThingPhisical(const std::string &name,
	              int price,
	              int width,
	              int height,
	              int depth,
	              double weight) : Thing(name, price),
	                               width(width),
	                               height(height),
	                               depth(depth),
	                               weight(weight) {
	}

	void set_dims(unsigned width,
	              unsigned height,
	              unsigned depth) {
		this->width = width;
		this->height = height;
		this->depth = depth;
	}

	void set_weight(double weight) {
		this->weight = weight;
	}

	void get_dims(unsigned &width,
	              unsigned &height,
	              unsigned &depth) const {
		width = this->width;
		height = this->height;
		depth = this->depth;
	}

	double get_weight() const { return weight; }
};

class ThingElectro : public Thing {
	unsigned volume{0}; // объем в килобайтах

public:
	ThingElectro() = default;
	ThingElectro(const std::string &name, int price, unsigned vol= 0) : Thing(name, price), volume(vol) {}
	
	void set_volume(unsigned volume) {
		this->volume = volume;
	}

	unsigned get_volume() const { return volume; }
};
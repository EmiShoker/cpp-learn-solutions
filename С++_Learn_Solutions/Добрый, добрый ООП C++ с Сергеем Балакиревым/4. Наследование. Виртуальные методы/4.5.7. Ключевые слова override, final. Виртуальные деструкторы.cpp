// Дата сдачи: 2026-05-06

#include <iostream>
#include <string>
#include <utility>

class Art {
protected:
	short stars{0}; // количество звезд (оценка)
public:
	Art(short st = 0) : stars(st) {}

	virtual ~Art() {}

	virtual void set_stars(short vol) { stars = vol; }
	short get_stars() const { return stars; }
};

class Painting : public Art {
	std::string title, author;

public:
	Painting(std::string title, std::string author)
		: title(std::move(title)), author(std::move(author)) {}

	const std::string &get_title() const { return title; }

	const std::string &get_author() const { return author; }

	virtual ~Painting() { std::cout << "~Painting" << std::endl; }
};

class Music : public Art {
	std::string title, composer;
	int max_stars{5}; // максимальное количество звезд

public:
	Music(std::string title, std::string composer)
		: title(std::move(title)), composer(std::move(composer)) {}

	virtual ~Music() { std::cout << "~Music" << std::endl; }

	const std::string &get_title() const { return title; }
	const std::string &get_composer() const { return composer; }

	virtual void set_stars(short vol) {
		this->stars = (short) (vol > max_stars ? max_stars : vol);
	}


};
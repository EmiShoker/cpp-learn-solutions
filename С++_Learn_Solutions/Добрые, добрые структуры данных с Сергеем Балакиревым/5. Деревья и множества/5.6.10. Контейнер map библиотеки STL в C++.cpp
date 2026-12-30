// Дата сдачи: 2026-09-21

#include <iostream>
#include <map>
#include <vector>

int main(void) {
	using namespace std;
	std::map<short, std::vector<short> > graph;

	graph.emplace(1, std::vector<short>{2, 3, 4});
	graph.emplace(2, std::vector<short>{1, 3});
	graph.emplace(3, std::vector<short>{1, 2, 5, 6});
	graph.emplace(4, std::vector<short>{1, 6});
	graph.emplace(5, std::vector<short>{3, 6});
	graph.emplace(6, std::vector<short>{3, 4, 5});

	__assertion_tests(graph); // эту строчку не убирать (должна стоять перед return 0)
	return 0;
}
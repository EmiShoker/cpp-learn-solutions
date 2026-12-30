// Дата сдачи: 2026-07-17

#include <iostream>
#include <vector>

using namespace std;

struct Resourse {
	int data;
};


int main() {
	int n, o;
	std::cin >> n;
	std::vector<Resourse> v_res(n);

	int num;
	for (int i = 0; i < v_res.size(); i++) {
		std::cin >> num;
		v_res[i].data = num;
		std::cout << "Resource: " << v_res[i].data << std::endl;
	}
	std::cin >> o;
	v_res.erase(v_res.begin() + o);
	std::cout << "\nAfter deletion:" << std::endl;
	for (auto res : v_res) { std::cout << "Resource: " << res.data << std::endl; }

	return 0;
}
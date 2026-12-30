// Дата сдачи: 2026-11-03

#include <algorithm>
#include <iostream>
#include <vector>
#include <tuple>

using namespace std;

struct Users {
	string name;
	int age{};

	bool operator<(const Users &other) const {
		return std::tie(name, age) < std::tie(other.name, other.age);
	}
};

string print_vector(const vector<Users> &vec) {
	string result = "";
	for (auto user : vec) {
		result += user.name + "(" + to_string(user.age) + ") ";
	}
	return result;
}

int main() {
	vector<Users> userses = {};

	int n;
	std::cin >> n;
	while (n--) {
		Users user;
		cin >> user.name >> user.age;
		userses.push_back(user);
	}

	vector<Users> userses_rev = userses;
	vector<Users> userses_rot = userses;
	vector<Users> userses_swp = userses;
	vector<Users> userses_nxt = userses;
	vector<Users> userses_prv = userses;
	vector<Users> userses_rev_cpy = {};
	vector<Users> userses_rot_cpy = {};

	int k;
	std::cin >> k;
	int i, j;
	cin >> i >> j;

	std::reverse(userses_rev.begin(), userses_rev.end());
	std::cout << "Reverse: " << print_vector(userses_rev) << std::endl;

	std::rotate(userses_rot.begin(), userses_rot.begin() + k,
	            userses_rot.end());
	std::cout << "Rotate: " << print_vector(userses_rot) << std::endl;

	std::swap(userses_swp[i], userses_swp[j]);
	std::cout << "Swap: " << print_vector(userses_swp) << std::endl;

	std::next_permutation(userses_nxt.begin(), userses_nxt.end());
	std::cout << "Next: " << print_vector(userses_nxt) << std::endl;

	std::prev_permutation(userses_prv.begin(), userses_prv.end());
	std::cout << "Prev: " << print_vector(userses_prv) << std::endl;

	std::reverse_copy(userses.begin(), userses.end(), back_inserter(userses_rev_cpy));
	std::cout << "ReverseCopy: " << print_vector(userses_rev_cpy) << std::endl;

	std::rotate_copy(userses.begin(), userses.begin() + k,
	                 userses.end(), back_inserter(userses_rot_cpy));
	std::cout << "RotateCopy: " << print_vector(userses_rot_cpy) << std::endl;
	// for (auto &i : nums) {
	// 	cout << i << " ";
	// }
}
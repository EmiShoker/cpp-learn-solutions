// Дата сдачи: 2026-11-06

#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
	std::vector<int> v;
	std::vector<int> v_result;

	std::vector<int> v_difference{};

	int n;
	std::cin >> n;
	v.reserve(n);
	v_result.reserve(n);

	for (int i = 0; i < n; i++) {
		int a;
		std::cin >> a;
		v.push_back(a);
	};
	int mini = *std::min_element(v.begin(), v.end());
	int maxi = *std::max_element(v.begin(), v.end());
	std::cout << mini << " " << maxi << '\n';

	int A, B, C;
	std::cin >> A >> B >> C;
	for (int i = 0; i < n; i++) {
		v_result.push_back(std::clamp(v[i], A, C));
		std::cout << v_result[i] << ' ';
	}
	std::cout << '\n';

	mini = *std::min_element(v_result.begin(), v_result.end());
	maxi = *std::max_element(v_result.begin(), v_result.end());
	std::cout << mini << " " << maxi << '\n';

	std::vector<int> a = v, b = v_result;
	std::sort(a.begin(), a.end());
	std::sort(b.begin(), b.end());
	std::set_intersection(a.begin(), a.end(), b.begin(), b.end(),
	                      std::back_inserter(v_difference));

	int K = static_cast<int>(v_result.size() - v_difference.size());

	int L = 0, E = 0, G = 0;
	for (int i = 0; i < n; i++) {
		if (v_result[i] == B) {
			E++;
		}
		if (v_result[i] < B) {
			L++;
		}
		if (v_result[i] > B) {
			G++;
		}
	}

	std::cout << K << " " << L << ' ' << E << ' ' << G << '\n';

	if (!v_difference.empty()) {
		mini = *std::min_element(v_difference.begin(), v_difference.end());
		maxi = *std::max_element(v_difference.begin(), v_difference.end());

		std::cout << mini << " " << maxi << '\n';
	}
	else {
		std::cout << "NONE" << '\n';
	}
}
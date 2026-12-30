// Дата сдачи: 2026-09-16

#include <algorithm>
#include <iostream>
#include <list>

int main() {
  std::list<int> lst;

  int x;
  while (std::cin >> x) {
    lst.push_back(x);
  }

  auto it = lst.begin();
  std::advance(it, 2);

  lst.insert(it, -1);

  lst.erase(std::remove_if(lst.begin(), lst.end(),
                           [](int x) { return x == 22 || x == 8; }),
            lst.end());

  lst.push_front(-100);
  lst.push_back(100);

  for (auto it = lst.cbegin(); it != lst.cend(); ++it) {
    std::cout << *it << ' ';
  }

  std::cout << std::endl;

  return 0;
}
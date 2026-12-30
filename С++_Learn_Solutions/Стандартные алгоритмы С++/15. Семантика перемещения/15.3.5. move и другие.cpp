// Дата сдачи: 2026-11-08

#include <algorithm>
#include <cassert>
#include <cstdint>
#include <iostream>
#include <numeric>
#include <vector>
#include <deque>

using namespace std;

template<typename RandomIt>
void MakeJosephusPermutation(RandomIt first, RandomIt last, uint32_t step_size) {
    using T = typename std::iterator_traits<RandomIt>::value_type;
    int n = std::distance(first, last);

    std::vector<T> result;
    result.reserve(n);

    std::vector<T> remaining;
    std::move(first, last, std::back_inserter(remaining));

    std::size_t pos = 0;
    bool first_step = true;
    while (!remaining.empty()) {
        if (!first_step) {
            pos = (pos + step_size - 1) % remaining.size();
        }
        first_step = false;

        result.push_back(std::move(remaining[pos]));
        remaining.erase(remaining.begin() + pos);
        if (pos == remaining.size()) pos = 0;
    }
    std::move(result.begin(), result.end(), first);
}

vector<int> MakeTestVector() {
    vector<int> numbers(10);

    iota(begin(numbers), end(numbers), 0);

    return numbers;
}

void TestIntVector() {
    const vector<int> numbers = MakeTestVector();
    {
        vector<int> numbers_copy = numbers;

        MakeJosephusPermutation(begin(numbers_copy), end(numbers_copy), 1);

        assert(numbers_copy == numbers);
    }
    {
        vector<int> numbers_copy = numbers;

        MakeJosephusPermutation(begin(numbers_copy), end(numbers_copy), 3);

        assert(numbers_copy == vector<int>({ 0, 3, 6, 9, 4, 8, 5, 2, 7, 1 }));
    }

    cout << "OK" << endl;
}

// Это специальный тип, который поможет вам убедиться, что ваша реализация
// функции MakeJosephusPermutation не выполняет копирование объектов.

struct NoncopyableInt {
    int value;

    NoncopyableInt(const NoncopyableInt &) = delete;

    NoncopyableInt &operator=(const NoncopyableInt &) = delete;

    NoncopyableInt(NoncopyableInt &&) = default;

    NoncopyableInt &operator=(NoncopyableInt &&) = default;

    explicit NoncopyableInt(int val) : value(val) {}
};

bool operator==(const NoncopyableInt &lhs, const NoncopyableInt &rhs) {
    return lhs.value == rhs.value;
}

ostream &operator<<(ostream &os, const NoncopyableInt &v) {
    return os << v.value;
}

void TestAvoidsCopying() {
    vector<NoncopyableInt> numbers;
    numbers.emplace_back(NoncopyableInt{1});
    numbers.emplace_back(NoncopyableInt{2});
    numbers.emplace_back(NoncopyableInt{3});
    numbers.emplace_back(NoncopyableInt{4});
    numbers.emplace_back(NoncopyableInt{5});

    MakeJosephusPermutation(begin(numbers), end(numbers), 2);

    vector<NoncopyableInt> expected;
    expected.emplace_back(NoncopyableInt{1});
    expected.emplace_back(NoncopyableInt{3});
    expected.emplace_back(NoncopyableInt{5});
    expected.emplace_back(NoncopyableInt{4});
    expected.emplace_back(NoncopyableInt{2});

    assert(numbers == expected);

    cout << "OK" << endl;
}

int main() {
    TestAvoidsCopying();
    TestIntVector();
}
#include <iostream>
#include <vector>
#include <iterator>
#include <windows.h>

using namespace std;

bool isNonDecreasing(const vector<int>& vec) {

    if (vec.size() < 2) {
        return true;
    }

    auto prev = vec.begin();
    auto curr = std::next(prev);

    while (curr != vec.end()) {
        if (*curr < *prev) {
            return false;
        }
        ++prev;
        ++curr;
    }

    return true;
}

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    vector<int> v1 = {1, 2, 2, 5, 9, 45, 4567, 357};
    vector<int> v2 = {1, 1, 1, 1, 2, 4};

    cout << std::boolalpha;
    cout << "Вектор v1: " << (isNonDecreasing(v1) ? "является" : "не является") << '\n';
    cout << "Вектор v2: " << (isNonDecreasing(v2) ? "является" : "не является") << '\n';

    return 0;
}

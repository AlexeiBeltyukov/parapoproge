#include <iostream>
#include <windows.h>
#include <string>
#include <algorithm>

using namespace std;

bool isPalindrome(string str) {
    if (str.length() <= 1) {
        return true;
    }
    if (str.front() != str.back()) {
        return false;
    }

    string middle = str.substr(1, str.length() - 2);
    return isPalindrome(middle);
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string word;
    cout << "Введите слово: ";
    getline(cin, word);

    word.erase(remove(word.begin(), word.end(), ' '), word.end());

    if (isPalindrome(word)) {
        cout << "Результат: Это палиндром.\n";
    }
    else {
        cout << "Результат: Не палиндром.\n";
    }
    return 0;
}

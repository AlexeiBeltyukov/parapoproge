#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

struct Order {
    string bludo;
    int stolik;
    int ves;
    double stoimost;
};

struct Node {
    Order data;
    Node* next;
};

void addOrder(Node*& head) {
    Order newOrder;

    cout << "\n--- Добавление нового заказа ---" << endl;
    cout << "Введите название блюда: ";
    cin.ignore();
    getline(cin, newOrder.bludo);

    cout << "Введите номер столика: ";
    cin >> newOrder.stolik;

    cout << "Введите вес (в гр): ";
    cin >> newOrder.ves;

    cout << "Введите стоимость: ";
    cin >> newOrder.stoimost;

    Node* newNode = new Node{ newOrder, nullptr };

    if (head == nullptr) {
        head = newNode;
    } else {

        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
    }

    cout << "Заказ успешно добавлен!\n" << endl;
}

void printList(const Node* head) {
    if (head == nullptr) {
        cout << "Список пуст. " << endl;
        return;
    }

    const Node* current = head;
    int index = 1;

    cout << "\nСписок блюд:" << endl;
    while (current != nullptr) {
        cout << index << ". " << current->data.bludo
             << " | Столик: " << current->data.stolik
             << " | Вес в гр: " << current->data.ves
             << " | Стоимость: " << current->data.stoimost << endl;

        current = current->next;
        index++;
    }
    cout << "=============================================================================\n" << endl;
}

void deleteList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    Node* first = new Node{ {"Борщ", 2, 350, 500}, nullptr };
    Node* second = new Node{ {"Пюре с котлетой по-киевски", 7, 375, 450}, nullptr };
    Node* third = new Node{ {"Макароны по-флотски", 5, 340, 400}, nullptr };

    first->next = second;
    second->next = third;

    Node* head = first;

    printList(head);

    char choice;
    do {
        cout << "Хотите добавить новый заказ? (y - да / n - нет): ";
        cin >> choice;

        if (choice == 'y' || choice == 'Y' || choice == 'д' || choice == 'Д') {
            addOrder(head);
        }
    } while (choice == 'y' || choice == 'Y' || choice == 'д' || choice == 'Д');

    printList(head);

    deleteList(head);

    return 0;
}

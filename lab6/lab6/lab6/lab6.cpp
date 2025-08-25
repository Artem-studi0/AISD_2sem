#include <iostream>
#include <string>
#include <limits>
#include <chrono>
using namespace std::chrono;
using namespace std;
high_resolution_clock::time_point start_time;
struct Item {
    string FIO;
    long long phone;
};
struct HashFunc {
    Item* elements;
    int capacity;
    int count = 0;
    HashFunc(int tableSize) {
        capacity = tableSize;
        elements = new Item[capacity];
        for (int i = 0; i < capacity; ++i) {
            elements[i].phone = 0;
            elements[i].FIO = "";
        }
    }
    ~HashFunc() {
        delete[] elements;
    }
    long hash(long long phone) {
        return phone % capacity;
    }
    void printTable() {
        cout << "\n";
        for (int i = 0; i < capacity; ++i) {
            if (elements[i].phone != 0) {
                cout << "[" << i << "] "
                    << "Тел: " << elements[i].phone
                    << " | ФИО: " << elements[i].FIO << endl;
            }
            else {
                cout << "[" << i << "] няма \n";
            }
        }
        cout << "\n";
    }
    void deleteByPhone(long long phone) {
        long hashed = hash(phone);
        for (int i = 0; i < capacity; ++i) {
            int index = (hashed + i) % capacity;
            if (elements[index].phone == phone) {
                elements[index].phone = 0;
                elements[index].FIO = "";
                count--;
                cout << "Контакт с телефоном " << phone << " удален из ячейки: " << index << endl;
                return;
            }
            if (elements[index].phone == 0) {
                break;
            }
        }
        cout << "Контакт с телефоном " << phone << " не найден." << endl;
    }
    void add(long long phone, string FIO) {
        if (count >= capacity) {
            cout << "Хеш-таблица заполнена!" << endl;
            return;
        }
        long hashed = hash(phone);
        while (elements[hashed].phone != 0) {
            hashed = (hashed + 1) % capacity;
        }
        elements[hashed].FIO = FIO;
        elements[hashed].phone = phone;
        count++;
        cout << "Добавлено в ячейку: " << hashed << ", ФИО: " << elements[hashed].FIO << ", Тел: " << elements[hashed].phone << endl;
    }
    string getByPhone(long long phone) {
        long hashed = hash(phone);
        for (int i = 0; i < capacity; ++i) {
            int index = (hashed + i) % capacity;
            if (elements[index].phone == phone) {
                return elements[index].FIO;
            }
            if (elements[index].phone == 0) {
                break;
            }
        }
        return "";
    }
};
int main() {
    setlocale(LC_ALL, "rus");
    int tableSize;
    cout << "Введите размер хеш-таблицы: ";
    cin >> tableSize;
    HashFunc hashFunc(tableSize);
    int choice;
    string FIO;
    long long phone;
    setlocale(LC_ALL, "rus");
    do {
        cout << "1. Добавить контакт\n";
        cout << "2. Найти контакт по номеру телефона\n";
        cout << "3. Удалить контакт по номеру телефона\n";
        cout << "4. Вывод хеш-таблицы\n";
        cout << "5. Выход\n";
        cout << "Выберите действие: ";
        if (!(cin >> choice)) {
            cout << "Неверный ввод." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        switch (choice) {
        case 1:
            cout << "Введите номер телефона:";
            cin >> phone;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Введите ФИО: ";
            getline(cin, FIO);
            hashFunc.add(phone, FIO);
            break;
        case 2:
            cout << "Введите номер телефона для поиска: ";
            cin >> phone;
            start_time = high_resolution_clock::now();
            {
                string result = hashFunc.getByPhone(phone);
                auto end_time = high_resolution_clock::now();
                auto duration = duration_cast<microseconds>(end_time - start_time).count();
                if (result.empty()) {
                    cout << "Контакт не найден. Время поиска: " << duration << " мкс" << endl;
                }
                else {
                    cout << "ФИО: " << result << ". Время поиска: " << duration << " мкс" << endl;
                }
            }
            break;
        case 3:
            cout << "Введите номер телефона для удаления:";
            cin >> phone;
            hashFunc.deleteByPhone(phone);
            break;
        case 4:
            cout << "Вывод";
            hashFunc.printTable();
            break;
        case 5:
            cout << "Выход" << endl;
            return 0;
        default:
            cout << "Неверный выбор. Попробуйте снова." << endl;
        }
    } while (true);
    return 0;
}

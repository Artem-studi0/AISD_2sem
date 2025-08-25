#include <iostream>
#include <string>
#include <limits>
using namespace std;

struct Item {
    string FIO;
    long long phone;
};

struct HashFunc {
    Item* elements;
    int capacity = 32;
    int count = 0;

    HashFunc() {
        elements = new Item[capacity];
        for (int i = 0; i < capacity; ++i) {
            elements[i].phone = 0; // важно!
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
        cout << "\n--- Хеш-таблица ---\n";
        for (int i = 0; i < capacity; ++i) {
            if (elements[i].phone != 0) {
                cout << "[" << i << "] "
                    << "Тел: " << elements[i].phone
                    << " | ФИО: " << elements[i].FIO << endl;
            }
            else {
                cout << "[" << i << "] <пусто>\n";
            }
        }
        cout << "-------------------\n\n";
    }

    void deleteByIndex(int index) {
        if (index < 0 || index >= capacity) {
            cout << "Некорректный индекс." << endl;
            return;
        }
        if (elements[index].phone != 0) {
            elements[index].phone = 0;
            elements[index].FIO = "";
            count--;
            cout << "Контакт удален из ячейки: " << index << endl;
        }
        else {
            cout << "Контакт не найден в ячейке: " << index << endl;
        }
    }

    void add(long long phone, string FIO) {
        if (count >= capacity) {
            cout << "Hash table is full!" << endl;
            return;
        }

        long hashed = hash(phone);
        // Линейное пробирование: ищем первую свободную ячейку (НЕ сравниваем по ключу!)
        while (elements[hashed].phone != 0) {
            hashed = (hashed + 1) % capacity;
        }

        // Добавление элемента
        elements[hashed].FIO = FIO;
        elements[hashed].phone = phone;
        count++;

        // Проверка содержимого ячейки, в которую добавлен элемент
        cout << "Добавлено в ячейку: " << hashed << ", ФИО: " << elements[hashed].FIO << ", Тел: " << elements[hashed].phone << endl;
    }
    /*  string get(long long phone) {
          long hashed = hash(phone);
          if (this->elements[hashed].phone == phone) {
              return this->elements[hashed].FIO;
          }
          else {
              for (long i = hashed + 1; i < (hashed + capacity); i++) {
                  long index = i % capacity;
                  if (this->elements[index].phone == phone) {
                      return this->elements[index].FIO;
                  }
              }
              return "";
          }
      }*/

    string getByIndex(int index) {
        if (index < 0 || index >= capacity) {
            return "";  // Некорректный индекс
        }
        if (elements[index].phone == 0) {
            return "";  // Пустая ячейка
        }
        return elements[index].FIO;
    }
};

int main() {
    HashFunc hashFunc;
    int choice;
    string phoneStr, FIO;
    long long phone; // Изменяем тип переменной phone на long long
    setlocale(LC_ALL, "rus");
    do {
        cout << "1. Добавить контакт\n";
        cout << "2. Найти контакт по индексу\n";
        cout << "3. Удалить контакт\n";
        cout << "4. Выход\n";
        cout << "Выберите действие: ";
        if (!(cin >> choice)) {
            cout << "Неверный ввод. Попробуйте снова." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
        case 1:
            cout << "Введите номер телефона: ";
            cin >> phoneStr;
            phone = stoll(phoneStr);
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // <-- исправлено!
            cout << "Введите ФИО: ";
            getline(cin, FIO); // теперь сработает корректно

            hashFunc.add(phone, FIO);
            hashFunc.printTable();
            break;

        case 2:
            cout << "Введите индекс для поиска: ";
            int index;
            cin >> index;
            {
                string result = hashFunc.getByIndex(index);
                if (result.empty()) {
                    cout << "Контакт не найден." << endl;
                }
                else {
                    cout << "ФИО: " << result << endl;
                }
            }
            break;

        case 3:
            cout << "Введите индекс для удаления: ";
            cin >> index;
            hashFunc.deleteByIndex(index);
            hashFunc.printTable();
            break;

        case 4:
            cout << "Выход из программы." << endl;
            return 0;

        default:
            cout << "Неверный выбор. Попробуйте снова." << endl;
        }
    } while (true);

    return 0;
}

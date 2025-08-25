#include <iostream>
using namespace std;

int zagolovok() {
    int answer = 0;
    int low = 1;
    int high = 100;
    int guess;

    cout << "Загадайте число от 1 до 100.\n";
    while (true) {
        guess = (high + low) / 2;
        cout << "Мое предположение: " << guess << endl;

        string feedback;
        cout << "Введите 'more' если ваше число больше, 'min' если меньше, 'ye' если угадал: ";
        cin >> feedback;

        answer++;
        if (feedback == "more") {
            low = guess + 1;
        }
        else if (feedback == "min") {
            high = guess - 1;
        }
        else if (feedback == "ye") {
            cout << "Я выиграл!\n";
            break;
        }
        else {
            cout << "Неверный ввод. Пожалуйста, введите 'more', 'min' или 'ye'.\n";
        }
    }
    return answer;
}

int main() {
    setlocale(LC_ALL, "RUS");
    int countofanswer = zagolovok();
    cout << "Количество попыток: " << countofanswer << endl;
    return 0;
}

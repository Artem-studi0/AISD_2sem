#include <iostream>
using namespace std;
int main() {
    setlocale(LC_ALL, "Russian");
    char answer;
    int N;
    cout << "Введите число N: ";
    cin >> N;
    int naimenshee = 1, numbercount = 0, guess;
    int potolok = N;
    while (true) {
        guess = (naimenshee + potolok) / 2;
        numbercount++;
        cout << "Твоё число: " << guess << "\n";
        cout << "1 - много" << ' ' << "2 - мало" << ' ' << "3 - угадал\n";
        cin >> answer;
        if (answer == '1') {
            potolok = guess;
        }
        else if (answer == '2') {
            naimenshee = guess + 1; 
        }
        else if (answer == '3') {
            cout << "Я угадал";
            break;
        }
        else {
            cout << "Введите 1, 2 или 3.\n";
        }
    }
    int max_shag = 0, pol = N;
    while (pol > 1) {
        pol = (pol + 1) / 2;
        max_shag++;
    }
    cout << "\nТвоё число\t" << guess << "\n";
    cout << "Максимальное количество шагов = " << max_shag << "\n";
    while (N != 1) {
        cout << N << endl;
        N = (N + 1) / 2;
    }
    cout << 1;
    return 0;
}


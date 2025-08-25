#include <iostream>
#include <clocale>
#include <cstdlib> 
#include <ctime>   
using namespace std;
void bubble_sort(int* const arr, const int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j + 1] < arr[j]) {
                swap(arr[j + 1], arr[j]);
            }
        }
    }
}
int main() {
    setlocale(LC_ALL, "RUS");
    while (true) {
        short N;
        cout << "Введите кол-во участников(или 0 для завершения программы):";
        cin >> N;
        if (N == 0) {
            return 0;
        }
        if (N > 9999 || N < 1) {
            cout << "Неверное количество участников. Попробуйте снова.\n";
            continue;
        }
        int* cheildrens = new int[N];
        srand((unsigned)time(0));
        for (int i = 0; i < N; i++) {
            cheildrens[i] = rand() % 100 + 1;
        }
        cout << "Не отсортированный массив:\n";
        for (int i = 0; i < N; i++) {
            cout << cheildrens[i] << ' ';
        }
        cout << endl;
        bubble_sort(cheildrens, N);
        cout << "Отсортированный массив:\n";
        for (int i = N - 1; i >= 0; i--) {
            cout << cheildrens[i] << ' ';
        }
        cout << endl;
        int prize_count = 0;
        int last_score = -1;
        int unique_places = 0;
        for (int i = N - 1; i >= 0; i--) {
            if (cheildrens[i] != last_score) {
                last_score = cheildrens[i];
                unique_places++;
            }
            prize_count++;
            if (unique_places == 3) {
                int current_score = last_score;
                while (i >= 0 && cheildrens[i - 1] == current_score) {
                    prize_count++;
                    i--;
                }
                break;
            }
        }
        cout << "Количество призеров: " << prize_count << endl;
        delete[] cheildrens;
    }
    return 0;
}
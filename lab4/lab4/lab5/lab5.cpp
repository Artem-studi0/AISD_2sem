#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main() {
    setlocale(LC_ALL, "rus");
    srand(time(0));
    while (true) {
        int N;
        cout << "Введите количество товаров (или 0 для выхода): ";
        cin >> N;
        if (N == 0) {
            break;
        }
        if (N < 1) {
            cout << "Неверно введите число заново." << endl;
            continue;
        }
        int prices[10000];
        for (int i = 0; i < N; ++i) {
            prices[i] = rand() % 100 + 1;
        }
        bubbleSort(prices, N);
        int max_sum = 0;
        int orders[10000];
        int j = 0;
        for (int i = 0; i < N; ++i) {
            if (i % 2 == 1) {
                orders[i] = prices[j];
                j++;
            }
            else {
                orders[i] = prices[N - 1 - (i / 2)];
                max_sum += orders[i];
            }
        }
        cout << "Порядок пробивания: ";
        for (int i = 0; i < N; ++i) {
            cout << orders[i] << " ";
        }
        cout << "\nМаксимальная сумма чека: " << max_sum << endl;
    }
    return 0;
}

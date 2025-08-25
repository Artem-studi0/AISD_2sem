#include <iostream>
#include <ctime>
using namespace std;
long long fibonachi1(int k) {
    long long a = 2, b = 0, c;
    for (int i = 1; i <= k; ++i) {
        c = a + b;
        a = b;
        b = c;
    }
    return c;
}
long int fibonachi(int n) {
    if (n == 0) return 0;
    if (n == 1) return 0;
    if (n == 2) return 1;
    return fibonachi(n - 1) + fibonachi(n - 2);
}
int main() {
    setlocale(LC_ALL, "rus");
    int k;
    cout << "Введите номер числа Фибоначчи: ";
    cin >> k;
    clock_t start1 = clock();
    long long result1 = fibonachi1(k);
    cout << "Число Фибоначчи под номером " << k << " (итеративный метод) равно " << result1 << endl;
    clock_t end1 = clock();
    double seconds1 = (double)(end1 - start1) / CLOCKS_PER_SEC;
    int minutes1 = static_cast<int>(seconds1) / 60;
    int remaining_seconds1 = static_cast<int>(seconds1) % 60;
    printf("Время выполнения (итеративный метод): %d минут %d секунд\n", minutes1, remaining_seconds1);
    clock_t start_time = clock();
    long int result = fibonachi(k);
    clock_t end_time = clock();
    double seconds = (double)(end_time - start_time) / CLOCKS_PER_SEC;
    int minutes = static_cast<int>(seconds) / 60;
    int remaining_seconds = static_cast<int>(seconds) % 60;
    cout << "Число Фибоначчи под номером " << k << " (рекурсивный метод) равно " << result << endl;
    printf("Время выполнения (рекурсивный метод): %d минут %d секунд\n", minutes, remaining_seconds);
    return 0;
}

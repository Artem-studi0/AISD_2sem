#include <iostream>
#include <ctime>
using namespace std;
long long fibonachi1(int k) {
    long long a = 1, b = 0, c;
    for (int i = 2; i <= k; ++i) {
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
    int n;
    cout << "Введите число фибоначи:";
    cin >> n;
        clock_t start_time = clock();
        long int result = fibonachi(n);
        clock_t end_time = clock();
        double seconds = (double)(end_time - start_time) / CLOCKS_PER_SEC;
        int minutes = static_cast<int>(seconds) / 60;
        int remaining_seconds = static_cast<int>(seconds) % 60;
        cout << "Число Фибоначчи под номером " << n << " равно " << result << endl;
        printf("Время выполнения для n=%d: %d минут %d секунд\n", n, minutes, remaining_seconds);
        //
        int k;
        cout << "Введите номер числа Фибоначчи: ";
        clock_t start1 = clock();
        cin >> k;
        long long result1 = fibonachi1(k);
        cout << "Число Фибоначчи под номером " << k << " равно " << result1 << endl;
        clock_t end1 = clock();
        double seconds1 = (double)(end1 - start1) / CLOCKS_PER_SEC;
        int minutes1 = static_cast<int>(seconds1) / 60;
        int remaining_seconds1 = static_cast<int>(seconds) % 60;
        printf("Время выполнения: %d минут %d секунд\n", minutes1, remaining_seconds1);
    return 0;
}

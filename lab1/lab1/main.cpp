#include <iostream>
using namespace std;
long long fibonachi(int n) {
    long long a = 1, b = 0, c;
    for (int i = 2; i <= n; ++i) {
        c = a + b;
        a = b;
        b = c;
    }
    return c;
}
int main() {
    setlocale(LC_ALL, "rus");
    int n;
    cout << "Введите номер числа Фибоначчи: ";
    clock_t start = clock();
    cin >> n;
    long long result = fibonachi(n); 
    cout << "Число Фибоначчи под номером " << n << " равно " << result << endl;
    clock_t end = clock();
    double seconds = (double)(end - start) / CLOCKS_PER_SEC;
    int minutes = static_cast<int>(seconds) / 60;
    int remaining_seconds = static_cast<int>(seconds) % 60;
    printf("Время выполнения: %d минут %d секунд\n", minutes, remaining_seconds);
    return 0;
}

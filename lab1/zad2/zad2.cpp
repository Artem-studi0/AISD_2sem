#include <iostream>
using namespace std;

int fibonachi(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    int a = 0, b = 1, c;
        c = a + b;
        a = b;
        b = c;
    return n+fibonachi(n-1);
}

int main() {
    clock_t start = clock();
    getchar();
    clock_t end = clock();
    double seconds = (double)(end - start) / CLOCKS_PER_SEC;
    printf("The time: %f seconds\n", seconds);
    setlocale(LC_ALL, "rus");
    int n;
    cout << "Введите номер числа Фибоначчи: ";
    cin >> n;
    int result = fibonachi(n);
    cout << "Число Фибоначчи под номером " << n << " равно " << result << endl;
    return 0;
}

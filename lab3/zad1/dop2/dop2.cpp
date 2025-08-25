#include <iostream>

using namespace std;

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        // Предполагаем, что текущий элемент - наименьший
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j; // Обновляем индекс наименьшего элемента
            }
        }
        // Меняем местами найденный элемент с текущим
        swap(arr[i], arr[minIndex]);
    }
}

int main() {
    setlocale(LC_ALL, "rus");
    const int SIZE = 5;
    int arr[SIZE] = { 64, 25, 12, 22, 11 };

    cout << "Исходный массив: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    selectionSort(arr, SIZE);

    cout << "Отсортированный массив (сортировка выбором): ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

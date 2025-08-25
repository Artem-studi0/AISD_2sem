#include <iostream>

using namespace std;

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        // Перемещение элементов, которые больше ключа, на одну позицию вперед
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key; // Вставка ключа на нужное место
    }
}

int main() {
    setlocale(LC_ALL, "RUS");
    const int SIZE = 6;
    int arr[SIZE] = { 12, 11, 13, 5, 6, 7 };

    cout << "Исходный массив: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    insertionSort(arr, SIZE);

    cout << "Отсортированный массив (сортировка вставками): ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

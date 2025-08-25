#include <iostream>
#include <cstdlib>
#include <chrono>
#include <random>
#include <iomanip>
using namespace std;

void bubble_sort(int* const arr, const int n) {
    bool swapped;
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j + 1] < arr[j]) {
                swap(arr[j + 1], arr[j]);
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

void InsertionSort(int* arr, int n) {
    for (int i = 1; i < n; i++) {
        for (int j = i; j > 0 && arr[j - 1] > arr[j]; j--) {
            int tmp = arr[j - 1];
            arr[j - 1] = arr[j];
            arr[j] = tmp;
        }
    }
}
void SelectionSort(int A[], int n) {
    int count, parol;
    for (int i = 0; i < n - 1; i++) {
        count = A[i];
        parol = i;
        for (int j = i + 1; j < n; j++)
            if (A[j] < A[parol]) parol = j;
        if (parol != i) {
            A[i] = A[parol];
            A[parol] = count;
        }
    }
}

void quickSort(int* array, int left, int right) {
    int i = left;
    int j = right;
    int cp = array[(i + j) / 2];
    int temp;
    while (i <= j) {
        while (array[i] < cp)
            i++;
        while (array[j] > cp)
            j--;
        if (i <= j) {
            temp = array[i];
            array[i] = array[j];
            array[j] = temp;
            i++;
            j--;
        }
    }
    if (j > left)
        quickSort(array, left, j);
    if (i < right)
        quickSort(array, i, right);
}

int main() {
    setlocale(LC_ALL, "Russian");
    random_device rd;
    mt19937 gen(rd());
    int N;
    cout << "Введите количество элементов\n";
    cin >> N;
    uniform_int_distribution<unsigned long long> dist(0, N);

    srand(time(0));
    static int* arrA = new int[N];
    cout << "Не отсортированный массив" << '\n';
    for (int i = 0; i < N; i++) {
        arrA[i] = dist(gen);
        cout << "элемент[" << i << "] = " << arrA[i] << "\n";
    }
    static int* arrB = new int[N];
    static int* arrC = new int[N];
    static int* arrD = new int[N];
    static int* arrE = new int[N];

    for (int i = 0; i < N; i++) {
        arrB[i] = arrA[i];
        arrC[i] = arrA[i];
        arrD[i] = arrA[i];
        arrE[i] = arrA[i];
    }

    auto start_bubble = chrono::high_resolution_clock::now();
    bubble_sort(arrB, N);
    auto end_bubble = chrono::high_resolution_clock::now();
    chrono::duration<double> bubble_sort_time = end_bubble - start_bubble;

    auto start_fast = chrono::high_resolution_clock::now();
    quickSort(arrE, 0, N - 1);
    auto end_fast = chrono::high_resolution_clock::now();
    chrono::duration<double> quick_sort_time = end_fast - start_fast;

    auto start_insertion = chrono::high_resolution_clock::now();
    InsertionSort(arrC, N);
    auto end_insertion = chrono::high_resolution_clock::now();
    chrono::duration<double> insertion_sort_time = end_insertion - start_insertion;

    auto start_selection = chrono::high_resolution_clock::now();
    SelectionSort(arrD, N);
    auto end_selection = chrono::high_resolution_clock::now();
    chrono::duration<double> selection_sort_time = end_selection - start_selection;

    cout << "\nСортировка пузырь:\n";
    for (int i = 0; i < N; i++) {
        cout << "элемент[" << i << "] = " << arrB[i] << "\n";
    }

    cout << "\nБыстрая сортировка:\n";
    for (int i = 0; i < N; i++) {
        cout << "элемент[" << i << "] = " << arrE[i] << "\n";
    }

    cout << "\nСортировка вставками:\n";
    for (int i = 0; i < N; i++) {
        cout << "элемент[" << i << "] = " << arrC[i] << "\n";
    }

    cout << "\nСортировка выбором:\n";
    for (int i = 0; i < N; i++) {
        cout << "элемент[" << i << "] = " << arrD[i] << "\n";
    }

    cout << fixed << setprecision(6);
    cout << "\nВремя пузырьковой сортировки: " << bubble_sort_time.count() << " секунд.\n";
    cout << "Время быстрой сортировки: " << quick_sort_time.count() << " секунд.\n";
    cout << "Время сортировки вставками: " << insertion_sort_time.count() << " секунд.\n";
    cout << "Время сортировки выбором: " << selection_sort_time.count() << " секунд.\n";

    delete[] arrA;
    delete[] arrB;
    delete[] arrC;
    delete[] arrD;
    delete[] arrE;

    return 0;
}

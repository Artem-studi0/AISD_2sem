#include <iostream>
#include <cstdlib>
#include <chrono>
#include <random>
#include <iomanip>
using namespace std;


int getHoarBorder(int A[], int sm, int em)
{
    int i = sm - 1, j = em + 1;
    int brd = A[sm], buf;
    while (i < j)
    {
        while (A[--j] > brd);
        while (A[++i] < brd);
        if (i < j)
        {
            buf = A[j];
            A[j] = A[i];
            A[i] = buf;
        };
    }
    return j;
}
void sortHoar(int A[], int sm, int em)
{
    if (sm < em)
    {
        int hb = getHoarBorder(A, sm, em);
        sortHoar(A, sm, hb);
        sortHoar(A, hb + 1, em);
    }
}
void insOrd(int m[], int sm, int em, int e)
{ // m[] ? массив чисел; sm ? индекс 1-ого элемента левой части; cm ? индекс
  //последн. элемента левой части; em ? индекс последн. элемента правой части
    int buf, i = sm;
    while (i <= em && m[i] < e)
    {
        if (i - 1 >= sm)
            m[i - 1] = m[i];
        i++;
    }  m[i - 1] = e;
}
int* merge(int m[], int sm, int cm, int em)
{
    for (int i = 0; i <= sm; i++)
    {
        if (m[i] > m[cm + 1])
        {
            int buf = m[i];
            m[i] = m[cm + 1];
            insOrd(m, cm + 1, em, buf);
        }
    }
    return m;
}
void sortMerge(int m[], int lm, int sm = 0)
{
    if (lm > 1)
    {
        sortMerge(m, lm / 2, sm);
        sortMerge(m, lm - lm / 2, sm + lm / 2);
        merge(m, sm, sm + lm / 2 - 1, sm + lm - 1);
    };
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
    static int* arrB = new int[N];
    cout << "Не отсортированный массив" << '\n';
    for (int i = 0; i < N; i++) {
        arrA[i] = dist(gen);
        cout << "элемент[" << i << "] = " << arrA[i] << "\n";
    }
    cout << endl;
    for (int i = 0; i < N; i++) {
        arrB[i] = dist(gen);
        cout << "элемент[" << i << "] = " << arrB[i] << "\n";
    }
    cout << endl;
    static int* arrC = new int[N];

    for (int i = 0; i < N; i++) {
        if (i % 2 == 0) {
            arrC[i] = arrA[i];
       }
        else {
            arrC[i] = arrB[i];
        }
    }
    for (int i = 0; i < N; i++) {
        cout << "элемент[" << i << "] = " << arrC[i] << "\n";
    }
    cout << endl;
    auto start_sortHoar = chrono::high_resolution_clock::now();
    sortHoar(arrC, 0, N - 1);
    auto end_sorthoar = chrono::high_resolution_clock::now();
    chrono::duration<double> hoar_sort_time = end_sorthoar - start_sortHoar;
    auto start_sortMerge = chrono::high_resolution_clock::now();
    sortMerge(arrC, N);
    auto end_sortMerge = chrono::high_resolution_clock::now();
    chrono::duration<double> merge_sort_time = end_sortMerge - start_sortMerge;
    cout << "\nБыстрая сортировка:\n";
    for (int i = N-1; i > 0; i--) {
        cout << "элемент[" << i << "] = " << arrC[i] << "\n";
    }
    cout << "\nСортировка слиянием:\n";
    for (int i = N-1; i > 0; i--) {
        cout << "элемент[" << i << "] = " << arrC[i] << "\n";
    }
   
    cout << fixed << setprecision(6);
    cout << "\nВремя быстрой сортировки: " << hoar_sort_time.count() << " секунд.\n";
    cout << "Время сортировки слиянием: " << merge_sort_time.count() << " секунд.\n";
    delete[] arrA;
    delete[] arrB;
    delete[] arrC;
    return 0;
}

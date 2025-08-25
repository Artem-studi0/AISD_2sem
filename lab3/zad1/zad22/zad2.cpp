#include <iostream>
#include <cstdlib>
#include <chrono>
#include <random>
#include <iomanip>
using namespace std;

void bubble_sort(int a[], int n)
{	int i, j, t;
	for (i = 1; i < n; i++)
	for (j = n - 1; j >= i; j--)
	if (a[j - 1] > a[j])
	{	t = a[j - 1];
		a[j - 1] = a[j];
		a[j] = t;
	}
}
void heapify(int A[], int pos, int n)
{
    int t, tm;
    while (2 * pos + 1 < n)
    {
        t = 2 * pos + 1;
        if (2 * pos + 2 < n && A[2 * pos + 2] >= A[t])
            t = 2 * pos + 2;
        if (A[pos] < A[t])
        {
            tm = A[pos];
            A[pos] = A[t];
            A[t] = tm;
            pos = t;
        }
        else break;
    }
}
void piramSort(int A[], int n)
{
    for (int i = n - 1; i >= 0; i--)
        heapify(A, i, n);
    while (n > 0)
    {
        int tm = A[0];
        A[0] = A[n - 1];
        A[n - 1] = tm;
        n--;
        heapify(A, 0, n);
    }
}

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
        arrD[i] = arrA[i];
        arrE[i] = arrA[i];
        arrC[i] = arrA[i];
    }
    bubble_sort(arrB, N);
    sortHoar(arrE, 0, N - 1);
    piramSort(arrD, N);
    sortMerge(arrC,N);
    cout << "\nСортировка пузырь:\n";
    for (int i = 0; i < N; i++) {
        cout << "элемент[" << i << "] = " << arrB[i] << "\n";
    }

    cout << "\nБыстрая сортировка:\n";
    for (int i = 0; i < N; i++) {
        cout << "элемент[" << i << "] = " << arrE[i] << "\n";
    }

    cout << "\nДвочиное деревцо:\n";
    for (int i = 0; i < N; i++) {
        cout << "элемент[" << i << "] = " << arrD[i] << "\n";
    }
    cout << "\nСортировка слиянием:\n";
    for (int i = 0; i < N; i++) {
        cout << "элемент[" << i << "] = " << arrC[i] << "\n";
    }
    cout << fixed << setprecision(6);
    delete[] arrA;
    delete[] arrB;
    delete[] arrC;
    delete[] arrD;
    delete[] arrE;
    return 0;
}

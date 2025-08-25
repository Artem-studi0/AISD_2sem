#include<iostream>
using namespace std;
void vstavkaSort(int* const arr, int arr_n) {
	int key;
	int data;
	for (int i = 0; i < arr_n; i++) {
		int j = i - 1;
		key = data[i];
		while (data[j] > key && j >= 0) {
			data[j + 1] = data[j];
			j -= 1;
			data[j + 1] = key;
		}
	}
}
void bubleSort(int* const arr,long arr_n) {
	for (int i = 0; i < arr_n-1; i++) {
		for (int j = i+1; j < arr_n; j++) {
			if (arr[i] > arr[j]) {
				swap(arr[i], arr[j]);
			}
		}
	}
}
int main() {
	char n;
	clock_t start_bubble, end_bubble,quick_start,end_quick;
	double time_bubble,time_quick;
	setlocale(LC_ALL, "rus");
    long arr_n;
	cout << " Введите количество элементов в массиве\n";
	cin >> arr_n;
	static int* arrA = new int[arr_n];
	for (int i = 0; i < arr_n; i++) {
		arrA[i] = rand() % arr_n;
	}
	for (int i = 0; i < arr_n; i++) {
		cout << "элемент[" << i << "] = " << arrA[i] << "\n";
	}
	static int* arrB = new int[arr_n];
	static int* arrC = new int[arr_n];
	static int* arrD = new int[arr_n];
	static int* arrE = new int[arr_n];
	for (int i = 0; i < arr_n; i++) {
		arrB[i] = arrA[i];
		arrC[i] = arrA[i];
		arrD[i] = arrA[i];
		arrE[i] = arrA[i];
	}
	//
	
	//
	vstavkaSort(arrC, arr_n);
	for (int i = 1; i < arr_n; i++) {
		cout << arrB[i] << endl;
	}
	
	
}
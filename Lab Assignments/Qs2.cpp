#include<iostream>
using namespace std;

int main() {
	double arr[5];
	double value;

	for (int i = 0; i < 5; i++) {
		cout << "enter value to add to the array: ";
		cin >> value;

		arr[i] = value;
	}
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5 - i - 1; j++) {
			if (arr[j] < arr[j + 1]) {
				double temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;

			}
		}

	}

	for (int i = 0; i < 5; i++) {
		cout << arr[i] << "\t";
	}

}
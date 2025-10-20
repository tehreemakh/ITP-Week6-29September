#include<iostream>
using namespace std;

int main() {
	int value, notosearch, frequency;
	int arr[10];


	for (int i = 0; i < 10; i++) {
		cout << "enter value to add to the array: ";
		cin >> value;
		
		arr[i] = value;
	}
	cout << "which number do u want to search: ";
	cin >> notosearch;

	for (int i = 0; i < 10; i++) {
		if (notosearch == arr[i]) {
			frequency++;
		}
		 
	}
	if (frequency == 0) {
		cout << "number not found.";
	}
	else {
		cout << "the number is found " << frequency << " times";
	}

}
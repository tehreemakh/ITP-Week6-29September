#include <iostream>
using namespace std;

int main() {
    int size = 5;
    int arr1[size], arr2[size];

    
    cout << "enter marks for array 1: " << endl;
    for (int i = 0; i < size; i++) {
        cout << "student " << i + 1 << ": ";
        cin >> arr1[i];
    }

    
    cout << "enter marks for array 2: " << endl;
    for (int i = 0; i < size; i++) {
        cout << "student " << i + 6 << ": ";  
        cin >> arr2[i];
    }

    cout << "common values: ";
    int common[size];   
    int commoncount = 0;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (arr1[i] == arr2[j]) {
                bool alreadystored = false;
                for (int k = 0; k < commoncount; k++) {
                    if (common[k] == arr1[i]) {
                        alreadystored = true;
                        break;
                    }
                }
                if (!alreadystored) {
                    common[commoncount++] = arr1[i];
                    cout << arr1[i] << " ";
                }
            }
        }
    }
    if (commoncount == 0) {
        cout << "None";
    }
    cout << endl;


}


   

    
    
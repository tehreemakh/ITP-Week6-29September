#include <iostream>
using namespace std;

int main() {
    int elements;

    
    cout << "enter number of elements: ";
    cin >> elements;

    int arr[elements];
    
   
    for (int i = 0; i < elements; i++) {
        cout << "enter element arr[" << i << "]= ";
        cin >> arr[i];
    }

    bool symmetric = true;
    for (int i = 0; i < elements / 2; i++) {
        if (arr[i] != arr[elements - i - 1]) {
            symmetric = false;
            break;
        }
    }

    if (symmetric)
        cout << "array is symmetric :)" << endl;
    else
        cout << "array is not symmetric :/" << endl;

}

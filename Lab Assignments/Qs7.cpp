#include <iostream>
using namespace std;

int main() {
    int num;
    int count = 0;
    cout << "enter a number (at least 4 digits): ";
    cin >> num;
    
    int temp = num;
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }
    
    while (num >= 10) {
        int sum = 0;
        int t = num;
        while (t > 0) {  
            sum = sum + (t % 10);
            t = t / 10;
        }
        num = sum;
    }

    cout << "total number of digits: " << count << endl;
    cout << "digital root of number: " << num << endl;

}


#include <iostream>
#include<ctime>

using namespace std;
int main() {
    int arrsize;
    double sum = 0.0, average;
    
    cout<<"enter the size of the array: ";
    cin>>arrsize;
    
    double arr[arrsize];
    srand(time(0));
    
    for (int i = 0; i < arrsize; i++) {
        
	    arr[i] = (double)rand()/RAND_MAX;
	    sum = sum + arr[i];
	    cout<<"array elements are: "<<arr[i]<<endl;
    }
    average = sum/arrsize;
    cout<<"sum: "<<sum<<endl;
    cout<<"average: "<<average<<endl;
    
    
    
    
}
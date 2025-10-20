#include <iostream>
#include <iomanip>

using namespace std;
int main() {
    
    double passarr[10];
    double failarr[10];
    double marks;
    int passindex = 0, failindex = 0;
    int fail = 0, pass = 0;
    double passsum = 0.0, failsum = 0.0;
    
    
    for (int i = 1; i <= 10 ; i++) {
        cout<<"enter the marks of student "<<i<<": ";
        cin>>marks;
        
        if ((marks > 0) && (marks < 5)){
            failarr[failindex] = marks;
            failindex ++;
            fail ++;
        }
        else {
            passarr[passindex] = marks;
            passindex ++;
            pass ++;
        }
    }
    
    for (int i = 0; i < pass; i ++){
        passsum = passsum + passarr[i];
    }
    
    for (int i = 0; i < fail; i ++){
        failsum = failsum + failarr[i];
    }
    
    cout<<"array 1 (pass array) values are = || ";
    for (int i = 0; i < pass; i++) {
        cout<<fixed<<setprecision(2)<<passarr[i]<<" || "; 
    }
    cout << endl << endl;
    
    cout<<"array 2 values are = || ";
    for (int i = 0; i < 4; i++) {
        cout<<fixed<<setprecision(2)<<failarr[i]<<" || ";
    }
    cout<<endl;
    
    
    cout<<"average of array 1 (pass array) is: "<<double(passsum/pass)<<endl;
    cout<<"average of array 2 (fail array) is: "<<double(failsum/fail)<<endl;
    cout<<"pass: "<<pass<<endl;
    cout<<"fail: "<<fail<<endl;
    
}
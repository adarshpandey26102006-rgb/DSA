#include <iostream>
using namespace std;
int main(){
    int arr[7] = {1,2,3,2,6,8,5};
    // cout<<"address of first memory block is "<< arr <<endl;
    // cout<<arr[0]<<endl;
    // cout<<"address of first memory block is "<< &arr[0] <<endl;
    // cout<<"4th"<<"  "<<*arr<<endl;
    // cout<<"5th"<<"  "<<*(arr )+ 2<<endl;
 /*
    cout<<"4th"<<"  "<<*arr<<endl;
    cout<<"4th"<<"  "<<*arr+1<<endl;
    cout<<"4th"<<"  "<<*(arr+1)<<endl;
    cout<<"4th"<<"  "<<*(arr)+1<<endl;
 


  int temp[10] = {1, 2};
cout << sizeof(temp) << endl;
cout << sizeof(*temp) << endl;
cout << sizeof(&temp) << endl;
int *ptr = &temp[0];
cout << sizeof(ptr) << endl;
cout << sizeof(*ptr) << endl;
cout << sizeof(&ptr) << endl;
    */

int a[20] = {1,2,3,5};
cout << &a[0] << endl;
cout << &a << endl;
cout << a << endl;

int *p = &a[0];
cout << p << endl;
cout << *p << endl;
cout << &p << endl;

}
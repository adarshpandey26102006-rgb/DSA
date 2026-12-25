#include <iostream>
using namespace std;
int main(){
    int arr[7] = {1,2,3,2,6,8,5};
    // cout<<"address of first memory block is "<< arr <<endl;
    // cout<<arr[0]<<endl;
    // cout<<"address of first memory block is "<< &arr[0] <<endl;
    // cout<<"4th"<<"  "<<*arr<<endl;
    // cout<<"5th"<<"  "<<*(arr )+ 2<<endl;

    cout<<"4th"<<"  "<<*arr<<endl;
    cout<<"4th"<<"  "<<*arr+1<<endl;
    cout<<"4th"<<"  "<<*(arr+1)<<endl;
    cout<<"4th"<<"  "<<*(arr)+1<<endl;

}

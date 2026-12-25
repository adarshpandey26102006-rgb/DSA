#include <iostream>
using namespace std;
// int main(){
//     int num = 5;
//     int *ptr = &num;
//     cout<<"Value is address : "<< ptr <<endl;
//     cout<<"Value is : "<< *ptr <<endl;
// }
// int main(){
//     double d = 4.2;
//     double *p = &d;
//     cout<<"Value is : "<<*p<<endl;
//     cout<<"Value is adress: "<<p<<endl;
//     cout<<"size of double is "<<sizeof(d)<<endl;
//     cout<<"size of pointer is "<<sizeof(p)<<endl;
// }

// int main(){
//     // pointer to int is created, and pointing to some garbage addrss
//     // int *p = 0;
//     // cout<<*p<<endl;
//      int i = 5;
//     int *q = &i;
//     cout<<q<<endl;
//     cout<<*q<<endl;


//     int *p = 0;
//     p = &i;
//     cout<<p<<endl;
//     cout<<*p<<endl;
// }




int main(){
    int num = 5;

    // int a = num;
    // a++;
    // cout<<num<<endl;

    // int *p = &num;
    // cout<<*p<<endl;
    // (*p)++;
    // cout<<num<<endl;

    // Important Concept
    int *t = &num;
    cout<< (*t)++ <<endl;
    *t = *t + 1;
    cout<< *t << endl; 



}
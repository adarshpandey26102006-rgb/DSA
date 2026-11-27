#include<iostream>
using namespace std;
int main(){
    int arr[5]={2,2,3,3,4};
    int d=0;
    for(int i=0;i<5;i++){
        d=d^arr[i];
    }
    cout<<d;
}







#include<iostream>
using namespace std;
#include<vector>
int main(){
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    int sum = 0;
    while(n > 0){
       int digit = n%10;
       sum = sum + digit;
       n = n/10;
    }
    cout<<sum;
}

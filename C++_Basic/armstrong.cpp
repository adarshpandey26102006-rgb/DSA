#include<iostream>
using namespace std;
#include<vector>
int main(){
    int n;
    cin>>n;
    int rev = 0;
    int sum = 0;
    int original = n;
    while(n>0){
        int digit = n%10;
        rev = rev*10 + (digit);
        sum = sum + digit*digit*digit;
        n = n/10;
    }
    if(original == sum){
        cout<<"Armstrong";
    }else{
        cout<<"Not Armstrong";
    }

}
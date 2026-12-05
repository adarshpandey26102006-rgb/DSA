#include<iostream>
using namespace std;
#include<vector>
int main(){
    int n;
    cin>>n;
    int digit;
    int rev = 0;
    int original = n;
    while(n > 0){
        int digit = n%10;
        rev = rev*10 + digit;
        n = n/10;
    }
    if(original == rev){
        cout<<"Palidrom";
    }else{
        cout<<"Not a palidrom";
    }
}

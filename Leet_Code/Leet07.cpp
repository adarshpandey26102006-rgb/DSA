#include <iostream>
using namespace std;
int main(){
   int n = 123;
   int num = 0;
   while(n != 0){
     int digit = n%10;
     if((num > INT_MAX/10)||(num < INT_MIN/10)){
           cout<<0;
     }
     num = (num*10)+digit;
     n = n/10;
   }
   cout<<num;
}

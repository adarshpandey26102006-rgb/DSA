#include<iostream>
using namespace std;

//sum a given number

// int main(){
//     int n = 10;
//     int sum = 0;
//     for(int i=1; i<=10; i++){
//        sum = sum + i;
//     }
//     cout<<sum;
// }





// tabel form

// int main(){
//     int n = 10;
//     for(int i=5; i<6; i++){
//         for(int j=1; j<11; j++){
//             cout<<i*j<<endl;
//         }
//     }
// }





// factorial 

// int main(){
//     int n = 5;
//     int fact = 1;
//     for(int i=1; i<=n; i++){
//         fact = fact * i;
//     }
//     cout<<fact;
// }









// Prime Number

// bool isprimeNumber(int n){
//     for(int i=2; i<n; i++){
//         if(n%i != 0){
//            return 1;
//         }
//     }
//     return 0;
// }
// int main(){
//     int n;
//     bool found = isprimeNumber(11);
//     if(found){
//         cout<<"is a Prime Number"<<endl;
//     }else{
//         cout<<"is not a prime Number";
//     }

// }






// reverse number;

// int main(){
//     int n = 156389;
//     int digit;
//     while(n>0){
//         int digit = n%10;
//         cout<<digit;
//         n = n/10;
//     }
// }






// int main(){
//     int n = 15;
//     int rev = 0;
//     int digit;
//     int reverseNum;
//     while(n > 0){
//        int digit = n%10;
//        int rev = rev*10 + (digit);
       
//        n = n/10;
//     }
//     cout<<rev;
// }








// int main(){
//     int n = 100;
//     for(int i=1; i<=100; i++){
//         if(i%2 == 0){
//             cout<<i<<endl;
//         }
//     }
// }








// int main(){
//     int n = 100;
//     int count_1 = 0;
//     for(int i=2; i<n; i++){
//         if(i%2 == 0){
//             cout<<i<<endl;
//             count_1 = count_1 + 1;
//         }
//     }
//     cout<<count;
// }








// int main(){
//     int n = 3;
//     int sum = 0;
//     for(int i=1; i<=n; i++){
//         int digit =  i*i;
//         sum = sum + digit;
//     }
//     cout<<sum;
// }











// int main(){
//     int n = 5;
//     int sum = 0;
//     for(int i=1; i<=n; i++){
//         int digit =  sqrt(i);
//         sum = sum + digit;
//     }
//     cout<<sum;
// }








// int main(){
//     int n = 3;
//     int sum = 0;
//     int faact = 1;
//     for(int i=1; i<=n; i++){
//         int fact = fact*i;
//         int digit =  i/fact;
//         sum = sum + digit;
//     }
//     cout<<sum;
// }









// int main(){
//     int n = 4;
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=i; j++){
//             cout<<"*";
//         }cout<<endl;
//     }
// }





// int main(){
//     int n = 4;
//     int sum = 0;
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=i; j++){
//             sum = sum + 1;
//             cout<<sum;
//         }cout<<endl;
//     }
// }




// int main(){
//     int n = 4;
//     for(int i=1; i<=n; i++){
//         for(int k=1; k<=n-i; k++){
//             cout<<" ";
//         }
//         for(int j=1; j<=2*i - 1; j++){
//             cout<<"*";
//         }cout<<endl;
//     }
// }










// int main(){
//     int n = 5;
//     for(int i=1; i<=n; i++){
//         for(int k=1; k<=n-i; k++){
//             cout<<" ";
//         }
//         for(int j=1; j<=i; j++){
//             cout<<"@";
//         }cout<<endl;
//     }
// }





// int main(){
//     int n=5;
//     for(int i=1; i<=n; i++){
//         for(int k=1; k<=i-1; k++){
//             cout<<" ";
//         }
//         for(int j=1; j<=n-i+1; j++){
//             char ch = 'A'+n-i;
//             cout<<ch;
//         }cout<<endl;
//     }
// }




// int sumArray(int arr[] , int n){
//    int sum = 0;
//    for(int i=0; i<n; i++){
//      sum = sum + arr[i];
//    }
//    return sum;
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int sumElement = sumArray(arr , n);
//     cout<<sumElement;
// }






// int maxArray(int arr[] , int n){
//     int max = INT_MIN;
//     for(int i=0; i<n; i++){
//         if(max < arr[i]){
//             max = arr[i];
//         }
//     }
//     return max;
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int maxElement = maxArray(arr , n);
//     cout<<maxElement;
// }







// int minArray(int arr[] , int n){
//     int min = INT_MAX;
//     for(int i=0; i<n; i++){
//         if(min > arr[i]){
//             min = arr[i];
//         }
//     }
//     return min;
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int minElement = minArray(arr , n);
//     cout<<minElement;
// }











// bool linearSearch(int arr[] , int n , int key){

//     for(int i=0; i<n; i++){
//        if(arr[i] == key){
//         return 1;
//        }
//     }
//     return 0;
// }
// int main(){
//     int n;
//     cin>>n;
//     int key;
//     cin>>key;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     bool found = linearSearch(arr , n , key);
//     if(found){
//         cout<<"Present";
//     }else{
//         cout<<"Not a present";
//     }
// }




// int main(){
// int sum = 0; 
// int n = 2;
// for(int i=1; i<=n; i++){
//     int digit = pow(i,i);
//     sum = sum + digit;
// }
// cout<<sum<<endl;
// }






// int main(){
//     int n = 153;
//     int sum = 0;
//     int count = 0;
//     int original = n;
//     while(n > 0){
//         int t = n%10;
//         count = count++;
//         sum = sum + pow(t,3);
//         n = n/10;
//     }
//     if(original == sum){
//         cout<<"Amstrong";
//     }else{
//         cout<<"Not amastrog";
//     }
    
// }





int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int i=0; i<n; i++){
        if(arr[i]%2 == 0){
            cout<<arr[i]<<" ";
        }
    }
        for(int i=0; i<n; i++){
        if(arr[i]%2 != 0){
            cout<<arr[i]<<" ";
        }
    }
}





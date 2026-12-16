#include<iostream>
using namespace std;
int mountainArray(int arr[] , int n){
    int s = 0;
    int e = n;
    int mid = s + (e - s)/2;
    while(s < e){
       if(arr[mid] < arr[mid + 1]){
        s = mid + 1;
       }else{
        e = mid;
       }
    }
    return s;
}
int main(){
    int n;
    cin>> n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"peak Index : "<<mountainArray(arr , n);
}

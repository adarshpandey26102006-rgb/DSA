#include<iostream>
using namespace std;
void inscrationShort(int arr[] , int n){
    for(int i=1; i<n; i++){
        for(int j=i-1; j>=0; j--){
            if(arr[j] > arr[i]){
                //shift
                arr[j+1] = arr[j];
            }else{
                break;
            }
            arr[j+1] = arr[i];
        }
       
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    inscrationShort(arr , n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
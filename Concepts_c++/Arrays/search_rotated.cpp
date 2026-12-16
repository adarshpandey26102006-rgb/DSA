#include<iostream>
using namespace std;
int getPivot(int arr[] , int n){
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s)/2;
    while(s < e){
        if(arr[mid] >= arr[0]){
            s = mid + 1;
        }else{
            e = mid;
        }
        mid = s + (e - s)/2;
    }
    return s;
}
int binarySearch(int arr[] , int n, int key){
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s)/2;
    while(s <= e){
        if(arr[mid] == key){
            return mid;
        }
        if(arr[mid] < key){
            s = mid + 1;
        }else{
            e = mid - 1;
        }
        mid = s + (e - s)/2;
    }
    return -1;
}
int main(){
    int key;
    cout<<"Enter the key element";
    cin>>key;
    int n;
    cout<<"Size of Array";
    cin>>n;
    cout<<"Element in Array";
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int pivot = getPivot(arr , n);
    if(key >= arr[pivot] && key <= arr[n - 1]){
        cout<<binarySearch(arr , pivot , n-1 );
    }else{
        cout<<binarySearch(arr , 0 , pivot - 1);
    }
}
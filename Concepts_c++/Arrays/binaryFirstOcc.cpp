#include<iostream>
using namespace std;
int binarySearch(int arr[] , int n , int key){
    int start = 0;
    int end = n - 1;
    int mid = start + (end - start)/2;
    int ans = -1;
    while(start <= end){
          if(arr[mid] == key){
          end = mid - 1;
        }
          else if(arr[mid] < key){
            start = mid + 1;
        }
          else if(arr[mid] > key){
            end = mid - 1;
          
        }
        mid = start + (end - start)/2;
    
    }
    return ans;
}


int lastSearch(int arr[] , int n , int key){
    int start = 0;
    int end = n - 1;
    int mid = start + (end - start)/2;
    int ans = -1;
    while(start <= end){
          if(arr[mid] == key){
          start = mid + 1;
        }
          else if(arr[mid] < key){
            start = mid + 1;
        }
          else if(arr[mid] > key){
            end = mid - 1;
          
        }
        mid = start + (end - start)/2;
    
    }
    return ans;
}

    
int main(){
    int key;
    cout<<"Enter a key element : ";
    cin>>key;
    int n;
    cout<<"Enter a size of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter a element in array : ";
    for(int i=0; i<n; i++){
      cin>>arr[i];
    }
    int index = binarySearch(arr , n , key);
    int lastOcc = lastSearch(arr , n , key);
    cout<<(lastOcc - index) + 1 << endl;
}
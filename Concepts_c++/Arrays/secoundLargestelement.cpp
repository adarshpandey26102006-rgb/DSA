#include <iostream>
#include<vector>
using namespace std;
int secoundLargest(int arr[] , int n){
    int max = INT_MIN;
    for(int i=0; i<n; i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }
        int min = INT_MAX;
    for(int i=0; i<=n; i++){
        if(max != arr[i] && min < arr[i] ){
           min = arr[i];
        }
    }
    return max;
    return min;
}
int main(){
      int n;
  cout<<"Enter a size of array : ";
  cin>>n;
  int arr[n];
  cout<<"Enter a element in array : ";
  for(int i=0; i<n; i++){
    cin>>arr[i];
  }
  int adarsh = secoundLargest(arr , n);
  cout<<adarsh<<endl;
}
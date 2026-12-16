#include<iostream>
using namespace std;
// int gitPivoted(int arr[] , int n){
//     int s = 0;
//     int e = n - 1;
//     int mid = s + (e - s)/2;
//     while(s < e){
//         if(arr[mid] >= arr[0]){
//             s = mid + 1;
//         }
//         else{
//             e = mid;
//         }
//         mid = s + (e - s)/2;
//     }
//     return s;
// }
// int main(){
//     int arr[5] = {3,8,10,17,1};
//     cout<<"Pivot is"<<gitPivoted(arr , 5)<<" "<<endl;

// }














int findPivot(int arr[]){
    int s = 0;
    int e = 4;
    int mid = s + (e - s)/2;
    while(s < e){
      if(arr[mid] > arr[0]){
        s = mid + 1;
      }else{
        e = mid;
      }
    }
    return s;
}
int main(){
  int arr[5] = {2 , 3 , 4 , 0 , 5};
  cout<<findPivot(arr);

}
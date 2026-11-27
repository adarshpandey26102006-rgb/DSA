// Max and Min of an array
#include <iostream>
using namespace std;
// int getMax(int num[], int size){
//     int max = num[0];
//     for(int i=1;i<size;i++){
//         if(num[i]>max){
//             max = num[i];
//         }
//     }
//     return max;
// }

// int getMin(int num[], int size){
//     int min = num[0];
//     for(int i=1;i<size;i++){
//         if(num[i]<min){
//             min = num[i];
//         }
//     }
//     return min;
// }

// int main(){
//     int size;
//     cin>>size;
//     int nums[100];
//     for(int i=0;i<size;i++){
//         cin>>nums[i];
//     }
//     cout<<"Maximum: "<<getMax(nums, size)<<endl;
//     cout<<"Minimum: "<<getMin(nums, size)<<endl;
// }









//Largest Element in Array
// int largestElement(int arr[] , int n){
//    int max = arr[0];
//    for(int i=1 ; i<n; i++){
//     if(max < arr[i]){
//         max = arr[i];
//     }
//    }
//    return max;
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int maximum = largestElement(arr , n);
//     cout<<"Largest Element is: "<<maximum<<endl;
// }





// Smallest Element in Array
// int smallElement(int arr[] , int n){
//     int min = arr[0];
//      for(int i=1; i<n; i++){
//         if(min > arr[i]){
//             min = arr[i];
//         }
//      }
//      return min;
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int smallest = smallElement(arr , n);
//     cout<<"Smallest Element is: "<<smallest<<endl;    
// }








// int secondLargestElemet(int arr[] , int n){
//     int max = INT_MIN;
//     for(int i=0; i<=n; i++){
//         if(max < arr[i]){
//             max = arr[i];
//         }
//     }
//     int min = INT_MAX;
//     for(int i=0; i<=n; i++){
//         if(max != arr[i] && min < arr[i] ){
//            min = arr[i];
//         }
//     }
//     return max;
//     return min;
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int adarsh = secondLargestElemet(arr , n);
//     cout<<adarsh<<endl;
// }















































































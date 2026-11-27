#include <iostream>
using namespace std;
// int main(){
//   int arr[5] = {1,2,3,4,5};
//   cout<<arr[0]<<endl; // 1
//   cout<<arr[1]<<endl; // 2
//   cout<<arr[2]<<endl; // 3
//   cout<<arr[3]<<endl; // 4
//   cout<<arr[4]<<endl; // 5
// }








// void printArray(int arr[], int size){
//     for(int i=0; i<size; i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }

// int main(){
//     int arr[30] = {1,2,3,4,5,4,3,2,1};
//     int size = sizeof(arr)/sizeof(arr[0]);
//     printArray(arr, size);
//     cout<<"Size of array is: "<<size<<endl;
// }









// // Length Of Array
// int main(){
//  int arr[] = {1,3,4,5,6};
//  int n = sizeof(arr)/sizeof(arr[0]);
//  cout<<"Size of array is: "<<n<<endl;
// }



// Reverse Of Array

// int main(){
//     int arr[5] = {1,2,3,4,5};
//     int start = 0;
//     int end = 4;
//     while(start<=end){
//        swap(arr[start], arr[end]);
//        start++;
//        end--;
//     }   
//     for(int i=0; i<5; i++){
//         cout<<arr[i];
//     } cout<<endl;  
// }








// int main(){
//     int arr[6] = {2,4,5,6,7,8};
//      int start = 0;
//       int end = 5;
//     while(arr[start]<=arr[end]){
//        swap(arr[start], arr[end]);
//        start++;
//        end--;
//     }
//     for(int i=0; i<6; i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }



// void reverseArry(int arr[] , int n){
//          int start = 0;
//          int  end = n - 1;
//     while(start <= end){
//         swap(arr[start] , arr[end]);
//         start++;
//         end--;
//     }
// }
// int main(){
//    int n;
//    cin>>n;
//    int arr[100];
//    for(int i=0; i<n; i++){
//     cin>>arr[i];
//    }
//     reverseArry(arr, n);
//     cout<<"Reversed Array is: ";
//     for(int i=0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }
// }






// int main(){
//     int n; 
//     cout<<"Enter the number of students : ";
//     cin>>n;
//     int marks[n];
//     for(int i=0; i<n-1; i++){
//         cin>>marks[i];
//     };
//     for(int i=0; i<n-1; i++){
//         if(marks[i] < 35){
//            cout<<"Roll No: "<<i;
//         }
//     }
// }





// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//         cout<<arr[i]<<" ";
//     }
// }

// int sumArray(int arr[], int n){
//     int sum = 0;
//     for(int i=0; i<n; i++){
//         sum = sum + arr[i];
//     }
//     return sum;
    
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int totalSum = sumArray(arr, n);
//     cout<<"Sum of array is: "<<totalSum<<endl;
// }









// int main(){
//     int arr[5] = {1,2,3,4,5};
//     int sum = 0;
//     for(int i=0; i<5; i++){
//         sum = sum + arr[i];
//     }
//     cout<<"Sum of array is: "<<sum<<endl;
// }







// Include Element in Array
// bool includeArray(int arr[] , int n , int x){
//     for(int i=0; i<n; i++){
//         if(x == arr[i]){
//            return 1;
//         }
//     }
//    return 0;
// }
// int main(){
//     int x;
//     int n;
//     cin>>x;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     bool found = includeArray(arr, n , x);
//     if(found){
//         cout<<"Present"<<endl;
//     }else{
//         cout<<"not present"<<endl;
//     }
// }




// Largest Element in Array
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




// void display(int a[]){
//     for(int i=0; i<=4; i++){
//        cout<<a[i]<<" ";
//     }
//     return;
// }
// int main(){
//     int arr[4] = {2,4,5,9};
//     display(arr);
// }









































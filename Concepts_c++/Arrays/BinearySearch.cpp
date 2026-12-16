#include<iostream>
using namespace std;
#include<vector>

// Linear Search
// bool search(int arr[] , int n , int key){
//     for(int i=0; i<n; i++){
//         if(arr[i] == key){
//             return 1;
//         }
//     }
//     return 0;
// }
// int main(){
//     int key;
//     cout<<"Enter a key element : ";
//     cin>>key;
//     int n;
//     cout<<"Enter a size of array : ";
//     cin>>n;
//     int arr[n];
//     cout<<"Enter a element in array : ";
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     bool found = search(arr , n , key);
//     if(found){
//         cout<<"Key element present in array";
//     }else{
//         cout<<"Key element not present in array";
//     }
// }






// Binary Search


// int binarySearch(int arr[] , int n , int key){
//     int start = 0;
//     int end = n-1;
//     int mid = (start+end)/2;
//     while(start <= end){
//         if(arr[mid] == key){
//             return mid;
//         }
//         // go to right part
//         if(key > arr[mid]){
//             int start = mid + 1;
//         }else{
//             int end = mid - 1;
//         }
//         mid = (start + end)/2;
//     }
//     return -1;     
// }

// int main(){
//       int mid;
//       int key;
//     cout<<"Enter a key element : ";
//     cin>>key;
//     int n;
//     cout<<"Enter a size of array : ";
//     cin>>n;
//     int arr[n];
//     cout<<"Enter a element in array : ";
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int index = binarySearch(arr , n , key);
//     cout<<mid;

// }















// int binearySearch(int arr[] , int n , int key){
//    int start = 0;
//    int end = n-1;
//    int mid = start+(end-start)/2;
//     while(start <= end){
//         if(key == arr[mid]){
//             return mid;
//         }
//         if(arr[mid] < key){
//             start = mid + 1 ;
//         }else if(arr[mid] > key){
//             end = mid - 1;
//         }
//         mid = start+(end-start)/2;
//     }
//     return -1;
// }
// int main(){
//     int key;
//     cout<<"Enter the key : ";
//     cin>>key;
//     int n;
//     cout<<"Enter a Number : ";
//     cin>>n;
//     int arr[n];
//     cout<<"Enter the elememt in array : ";
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int index = binearySearch(arr , n , key);
//     cout<<index<<endl;
// }







//Bineary Search at First Occurence

// int firstOcc(int arr[] , int n, int key){
//     int start = 0;
//     int end = n - 1;
//     int mid = start + (end - start)/2;
//     while(start <= end){
//         if(key == arr[mid]){
//           return mid;
//            end = mid - 1;
//         }else if(key < arr[mid]){
//             end = mid - 1; 
//         }else if(key > arr[mid]){
//             start = mid + 1;
//         }
//         mid = start + (end - start)/2;
//     }
//     return -1;
// }



// int main(){
//     int key;
//     cout<<"Enter the key element : ";
//     cin>>key;
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int index = firstOcc(arr , n , key);
//     cout<<"First Occurence of key is at index : "<<index<<endl;

// }






// Bineary Njumber last ocuurenece 
// int lastOcc(int arr[] , int n, int key){
//     int start = 0;
//     int end = n - 1;
//     int mid = start + (end - start)/2;
//     while(start <= end){
//         if(key == arr[mid]){
//           return mid;
//            start = mid + 1;
//         }else if(key < arr[mid]){
//             end = mid - 1; 
//         }else if(key > arr[mid]){
//             start = mid + 1;
//         }
//         mid = start + (end - start)/2;
//     }
//     return -1;
// }

// int main(){
//     int key;
//     cout<<"Enter the key element : ";
//     cin>>key;
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int index = lastOcc(arr , n , key);
//     cout<<"Last Occurence of key is at index : "<<index;

// }















// int firstOcc(int arr[] , int n, int key){
//     int start = 0;
//     int end = n - 1;
//     int mid = start + (end - start)/2;
//     while(start <= end){
//         if(key == arr[mid]){
//           return mid;
//            end = mid - 1;
//         }else if(key < arr[mid]){
//             end = mid - 1; 
//         }else if(key > arr[mid]){
//             start = mid + 1;
//         }
//         mid = start + (end - start)/2;
//     }
//     return -1;
// }
// int lastOcc(int arr[] , int n, int key){
//     int start = 0;
//     int end = n - 1;
//     int mid = start + (end - start)/2;
//     while(start <= end){
//         if(key == arr[mid]){
//           return mid;
//            start = mid + 1;
//         }else if(key < arr[mid]){
//             end = mid - 1; 
//         }else if(key > arr[mid]){
//             start = mid + 1;
//         }
//         mid = start + (end - start)/2;
//     }
//     return -1;
// }

// int main(){
//     int key;
//     cout<<"Enter the key element : ";
//     cin>>key;
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//     int index_1 = firstOcc(arr , n , key);
//     int index = lastOcc(arr , n , key);
//     cout<<"First Occuence of key is at index : "<<index_1<<endl;;
//     cout<<"Last Occurence of key is at index : "<<index<<endl;
//     cout<<"Total number of Occurence : "<<(index - index_1)+1<<endl;
// }











// int indexAt(int arr[] , int n , int key){
//     int s = 0;
//     int e = 1;
//     int mid = s + (e-s)/2;
//     while(s <= e){
//         if(arr[mid] == key){
//             return mid;
//         }
//         else if(arr[mid] > key){
//             e = mid - 1;
//         }
//         else if(arr[mid] < key){
//             s = mid + 1;
//         }
//         mid = s + (e-s)/2;
//     }
//     return -1;
// }
// int main(){
//     int key;
//     cout<<"Enter the key element : ";
//     cin>>key;
//     int n;
//     cout<<"Enter the Size of array : ";
//     cin>>n;
//     int arr[n];
//     cout<<"Enter the element in Array : ";
//     for(int i=0; i<n; i++){
//         cin>>arr[i];
//     }
//   int index = indexAt(arr , n , key);
//   cout<<index;


// }





















int indexAt(int arr[] , int n , int key){
    int s = 0;
    int e = n-1;
    int mid = s + (e - s)/2;
    while(s <= e){
        if(arr[mid] == key){
            return mid;
            e = mid - 1;
        }else if(arr[mid] < key){
            s = mid + 1;
        }else if(arr[mid] > key){
            e = mid - 1;
        }
        mid = s + (e - s)/2;
    }
    return -1;
}

int lastAt(int arr[] , int n , int key){
    int s = 0;
    int e = n-1;
    int mid = s + (e - s)/2;
    while(s <= e){
        if(arr[mid] == key){
            return mid;
            s = mid + 1;
        }else if(arr[mid] < key){
            s = mid + 1;
        }else if(arr[mid] > key){
            e = mid - 1;
        }
        mid = s + (e - s)/2;
    }
    return -1;
}
int main(){
     int key;
    cout<<"Enter the key element : ";
    cin>>key;
    int n;
    cout<<"Enter the Size of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter the element in Array : ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int index = indexAt(arr , n , key);
    // cout<<index;
    int index1 = lastAt(arr , n ,key);
    cout<<index1;
}









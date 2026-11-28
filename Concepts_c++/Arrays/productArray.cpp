#include <iostream>
#include<vector>
using namespace std;
// void productArray(vector<int>& v){
//   int prod = 1;
//   for(int i=0; i<v.size(); i++){
//     prod = prod*v[i];
//   }
//   cout<<prod;
// }
// int main(){
//   vector<int> v;
//   for(int i=0; i<v.size(); i++){
//     int q;
//     cin>>q;
//     v.push_back(q);
//   }


// }










int main(){
  int n;
  cout<<"Enter a size of array : ";
  cin>>n;
  int arr[n];
  cout<<"Enter a element in array : ";
  for(int i=0; i<n; i++){
    cin>>arr[i];
  }
  int prod = 1;
  for(int i=0; i<n; i++){
    prod = prod*arr[i];
  }
  cout<<prod;
}
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int x;
    cout<<"Enter Target : ";
    cin>>x;
    vector<int> v;
    int n;
    cout<<"Enter array Size : ";
    cin>>n;
   cout<<"Enter Array Element : ";
   for(int i=0; i<n; i++){
     int q;
     cin>>q;
     v.push_back(q);
   }
   for(int i=0; i<v.size()-1; i++){
       for(int j=i+1; i<=v.size()-1; j++){
         if(v[i] + v[j] == x){
            cout<<"("<<i<<","<<j<<")"<<endl;
         }
       }
   }
}
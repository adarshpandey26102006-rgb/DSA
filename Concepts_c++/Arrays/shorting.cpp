#include <iostream>
#include<vector>
using namespace std;
void sortZeroOne (vector<int>& v){
    int n = v.size();
    int noo = 0;
    int noz = 0;
    for(int i=0; i<n; i++){
        if(v[i] == 0){
            noz++;}
        else{
            noo++;
        }   
    }
    //filling element
    for(int i=0; i<n; i++){
        if(i<noz){
            v[i] = 0;
        }else{
            v[i] = 1;
        }
    }
}
int main(){
    vector<int> v;
    v.push_back(1);
    v.push_back(0); 
    v.push_back(1); 
    v.push_back(0);
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    sort(v.begin(),v.end());
      for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    sortZeroOne(v);
}



































































































































































































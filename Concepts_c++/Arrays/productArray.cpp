#include <iostream>
#include<vector>
using namespace std;
void productArray(vector<int>& v){
  int prod = 1;
  for(int i=0; i<v.size(); i++){
    prod = prod*v[i];
  }
  cout<<prod;
}
int main(){
  vector<int> v;
  for(int i=0; i<v.size(); i++){
    int q;
    cin>>q;
    v.push_back(q);
  }

}
#include <iostream>
#include <vector>
using namespace std;
vector<int> reverseArray(vector<int> v){
    int s = 0;
    int e = v.size()-1;
    while(s <= e){
        swap(v[s] , v[e]);
        s++;
        e--;
    }

}
void print(vector<int> v){
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
}
int main(){
    vector<int> v;
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(8);
    vector<int> ans = reverseArray(v);
  print(ans);
}













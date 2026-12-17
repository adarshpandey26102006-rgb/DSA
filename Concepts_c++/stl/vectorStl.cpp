#include <iostream>
#include <vector>
using namespace std;
// int main(){
//     vector<int> a;
//     // cout<<"Size"<<" "<<a.capacity()<<endl;
//     a.push_back(2);
//     a.push_back(6);
//     a.push_back(9);
//     a.push_back(4);
//     cout<<"Size"<<" "<<a.capacity()<<endl;
//     cout<<a.size()<<endl;
//     cout<<a.front()<<endl;
//     cout<<a.back()<<endl;
//     a.pop_back();
//     cout<<a.size()<<endl;
    
// }






int main(){
    vector<int> v;
    v.push_back(4);
    v.push_back(2);
    v.push_back(3);
    v.push_back(9);
    v.push_back(7);
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<endl;
    }
    
}
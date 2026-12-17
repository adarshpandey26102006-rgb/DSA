#include <iostream>
#include <deque>
using namespace std;
int main(){
    deque<int> d;
    d.push_back(1);
    d.push_front(2);
    for(int i: d){
        cout<<i<<" ";
    }
    // cout<<endl;
    // d.pop_front();
    // d.pop_back();
    // for(int i: d){
    //     cout<<i<<" ";
    // }
    // cout<<endl;
    cout<<"Fornt"<<d.front()<<endl;
    cout<<"back"<<d.back()<<endl;
    cout<<"Empty or not"<<" "<<d.empty()<<endl;
    
}
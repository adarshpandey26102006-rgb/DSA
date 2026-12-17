#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> a;
    // cout<<"Size"<<" "<<a.capacity()<<endl;
    a.push_back(2);
    a.push_back(6);
    a.push_back(9);
    a.push_back(4);
    cout<<"Size"<<" "<<a.capacity()<<endl;
    cout<<a.size()<<endl;
    cout<<a.front()<<endl;
    cout<<a.back()<<endl;
    a.pop_back();
    cout<<a.size()<<endl;
    
}


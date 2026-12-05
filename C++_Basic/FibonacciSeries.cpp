#include<iostream>
using namespace std;
int main(){
    int n;
    int t1 = 0;
    int t2 = 1;
    int next;
    cout<<"Enter number of terms : ";
    cin>>n;
    for(int i=1; i<=n; i++){
        cout<<t1<<" ";
        next = t1+t2;
        t1 = t2;
        t2 = next;
    }
    return 0;
}
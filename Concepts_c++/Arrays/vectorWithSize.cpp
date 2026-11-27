#include <iostream>
#include<vector>
using namespace std;
// int main(){
//     vector<int> v(5);
//     cout<<v.size()<<endl;
//     cout<<v.capacity()<<"\n";  
// }



int main(){
    vector<int> v(5,7); //initial size = 5; each element has value 7
    for(int i=0; i<5; i++){
    int x;
    cin>>x;
    v.push_back(x);
    }
    for(int i=0; i<5; i++){
        cout<<v[i]<<" ";
    }

}













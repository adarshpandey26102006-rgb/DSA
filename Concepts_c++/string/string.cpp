#include <iostream>
using namespace std;
// int main() {
//     string s;
//     cin>>s;
//     cout<<s<<endl;
//     for(int i=0; i<s.size(); i++){
//         cout<<s[i]<<endl;
//     }
//     s[1] = 'A';
//     cout<<s;
// }
int main(){
    string a;
    cin>>a;
    for(int i=0; i<a.size(); i = i+2){
        a[i] = 'A';
    }
    cout<<a<<endl;
}
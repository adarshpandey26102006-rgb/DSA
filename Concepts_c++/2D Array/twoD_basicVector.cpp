// #include <iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
//     // rows -> 3  (0 -> 2)
//     // coloum -> 3  (0 -> 2)
//     arr[0][0] = 4;
//     cout<<arr[0][0]<<endl;;
//     cout<<arr[0][1]<<endl;
//     cout<<arr[0][2];
    
// }




#include <iostream>
#include<vector>
using namespace std;
int main(){
    int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    
}
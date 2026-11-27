#include <iostream>
using namespace std;
void update(int arr[], int size){
    cout<<"Inside the function"<<endl;
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
    cout<<"going back to main function"<<endl;
}
int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    update(arr , 3);


    // printing the array after updating
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;


}













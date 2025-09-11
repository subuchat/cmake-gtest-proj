#include <iostream>
#include "MyArray.cpp"
using namespace std;

int main(){

    MyArray<int> arr(5);
  
    arr.push(10);
    arr.push(20);
    arr.push(30);

    cout<<"Size of Array : "<< arr.size()<<endl
        <<"Elements in Array : ";
    for(size_t i=0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

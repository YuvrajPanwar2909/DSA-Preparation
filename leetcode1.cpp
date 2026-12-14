#include <iostream>
using namespace std;
// arr = 1,3,2,7,11,8 ---> 3,1,7,2,8,11 swap alternate in array 
int main() {
int arr[] = {3,2,7,11,8};
for(int i = 0 ; i <5;i+=2){
    if(i+1<5){
        swap(arr[i],arr[i+1]);
    }
}
    for(int i = 0 ; i <5 ;i++){
        cout << arr[i]<<endl;
    }

    return 0;
}
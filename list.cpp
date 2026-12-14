#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> mylist;
    mylist.push_back(10);
    mylist.push_back(20);
    mylist.push_back(30);
    // mylist.clear();
    // cout << "Size : "<<mylist.size()<<endl;
    // if(mylist.empty() ==true){
    //     cout << "empty";
    // }else{
    //     cout <<"not empty";    }

    list<int>::iterator it = mylist.begin();

    while(it != mylist.end()){
        cout <<*it <<endl;
        it++;
    }

    return 0;
}
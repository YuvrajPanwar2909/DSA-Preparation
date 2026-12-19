#include <iostream>
#include <vector>
using namespace std;

int main()
{

    // vector<int> marks;
    // marks.push_back(10);
    // marks.push_back(20);
    // marks.push_back(30);
    // marks.push_back(40);



    //marks.reserve(10); // now return 10
    // vector<int> miles(10);
    // vector<int> distance(10,0);
    // cout << *(marks.begin()) << endl;
    //marks.clear();
    //marks.push_back(40); // size return 8
    // marks.pop_back();
    // cout << marks.front() << endl;
    // cout << marks.back() << endl;
    // if (marks.empty() == true)
    // {
    //     cout << "vector is empty " << endl;
    // }
    // else
    // {
    //     cout << "vector is not empty"<<endl;
    // }
    // cout << marks[0] << endl;
    // cout << marks.at(0) << endl;
    // cout << marks.capacity()<<endl;
    // cout << marks.max_size()<<endl;
    // cout << marks.size()<<endl;
    // marks.insert(marks.begin(),50);
    // // cout << marks.at(0)<<endl;

    // cout << marks.size()<<endl;
    // marks.erase(marks.begin(),marks.end());
    // cout << marks.size()<<endl;


    vector<int> first;
    //vector<int> second;
    first.push_back(10);
    first.push_back(11);
    first.push_back(12);
    first.push_back(13);
    
    // second.push_back(100);
    // second.push_back(200);
    // second.push_back(300);
    // second.push_back(400);

    // first.swap(second);
    // for(int i : first){
    //     cout << i<<endl;
    //  }
    // for(int i : second){
    //     cout << i<<endl;
    // }

 
    // vector<int>::iterator it = first.begin();
    // while(it != first.end()){
    //     cout << *it <<endl;
    //     it++;
    // }

    // COMPLETE THE VECTOR MEMBER FUNCTIONS AND ITERATOR IN CPP BY HELP OF CODEHELP IN 13 DEC 8:40PM  


    //NEXT DAY WE LEARN
// 2D vector 
vector<vector <int>> vec2d(3 , vector<int>(4,0));
int rows = vec2d.size();
int cols = vec2d[0].size();
cout << "rows: " << rows << endl;
cout << "columns: " << cols << endl;


}


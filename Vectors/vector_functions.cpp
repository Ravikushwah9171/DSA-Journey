#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> vec;

    cout<<"size of Vector : "<<vec.size()<<endl;

    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.push_back(40);
    vec.push_back(50);

    cout<<"size after push : "<<vec.size()<<endl;

    vec.pop_back();
    vec.pop_back();

    cout<<"size after pop : "<<vec.size()<<endl;

    for(int val : vec)
    {
        cout<< val << endl;
    }


    cout<< "first value : "<<vec.front() << endl;

    cout<< "last value : "<<vec.back() << endl;

    cout<< vec.at(2) << endl; // it print the value at index = 2 ; 

    return 0;
    

}
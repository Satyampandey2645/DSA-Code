#include<iostream>
#include<vector>
using namespace std;

void explainVector(){
    vector<pair<int, int>>vec;
    vec.push_back ({1, 3});
    vec.emplace_back (2, 4);

    cout<<"Size of vec: "<<vec.size()<<endl;  // Size of vec: 2

    for (int i = 0; i < vec.size(); i++) {
        cout << "Pair " << i << ": " << vec[i].first << ", " << vec[i].second << endl;
        /* Pair 0: 1, 3
           Pair 1: 2, 4
        */   
    }


    vector<int>v(5, 100);  // it means v is of size 5 which contains 100s like this {100, 100, 100, 100, 100}
    v.emplace_back(200);

    cout<<"Size of v: "<<v.size()<<endl;  // Size of v: 6
    cout<<"Capacity of v: "<<v.capacity()<<endl;  // Capacity of v: 10

    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";  // 100 100 100 100 100 200
    }

    cout<<endl;


    vector<int>v1(5);  // it means v1 is of size 5 which contains 0s or any garbage values depends on compiler like this {0, 0, 0, 0, 0}
    vector<int>v2(5, 20);  //  it means v2 is of size 5 which contains 20s like this {20, 20, 20, 20, 20}
    vector<int>v3(v2);  // it means v3 contains similar copy of values of v2

    for (int i = 0; i < v3.size(); i++)
    {
        cout<<v3[i]<<" ";  // 20 20 20 20 20
    }
    
}
int main()
{
    explainVector();
    return 0;
}
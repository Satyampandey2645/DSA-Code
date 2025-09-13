#include<iostream>
#include<vector>
using namespace std;

void iteratorVector(){
    vector<int> v = {10, 20, 30, 40, 50};
    vector<int>::reverse_iterator it = v.rbegin();
    cout<<*(it)<<endl;  // 50

    it++;
    cout<<*(it)<<endl;  // 40


    for(auto it = v.rbegin(); it != v.rend(); ++it){
        cout<<*(it)<<" ";  // 50 40 30 20 10
    }
}
int main()
{
    iteratorVector();
    return 0;
}
#include<iostream>
#include<vector>
using namespace std;

void vectorFunc(){
    vector<int> v1 = {10, 20, 30, 40, 50};

    v1.pop_back();  // it will pop out the last element (50)

    for(int i = 0; i<v1.size(); i++){
        cout<<v1[i]<<" ";  // 10 20 30 40
    } 

    cout<<endl;

    vector<int> v2 = {1, 2, 3};
    v1.swap(v2);  // it swaps the vectors
    cout<<"v1: ";
    for(int i = 0; i<v1.size(); i++){
        cout<<v1[i]<<" ";  // v1: 1 2 3
    } 

    cout<<endl;

    cout<<"v2: ";
    for(int i = 0; i<v2.size(); i++){
        cout<<v2[i]<<" ";  // v2: 10 20 30 40
    } 

    v2.clear();  // remove all elements from the container.
    for(int i = 0; i<v2.size(); i++){
        cout<<v2[i]<<" ";  
    } 
    cout<<endl;
    cout<<v2.empty()<<endl;  // 1
    cout<<v1.empty();  // 0

}
int main()
{
    vectorFunc();
    return 0;
}
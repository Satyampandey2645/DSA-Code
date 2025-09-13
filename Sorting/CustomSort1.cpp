#include <bits/stdc++.h>
using namespace std;

bool comp(int a , int b){
    return a > b;
}

int main() {
	// your code goes here
    vector<int> v = {1,2,3,4,5,6};
    sort(v.begin(),v.end(),[&](int a, int b){
        return a > b;
    });
    for(auto it : v) cout<<it<<" ";
}
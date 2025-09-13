#include<iostream>
#include<map>
using namespace std;

void mapFunc(){

    // Map stores unique keys in sorted orders

    // map<int, pair<int, int>> mpp;

    map<pair<int, int>, int> mpp1;
    mpp1[{2, 3}] = 10;

    map<int, int> mpp;
    mpp[1] = 2;            // {1, 2}   key: 1, value: 2
    mpp.emplace(3, 1);     // key: 3, value: 1  
    mpp.insert({2, 4});    // key: 2, value: 4
    /*
       Final map: [ {1, 2} {2, 4} {3, 1} ] 
    */

    //  Accessing elements using iterator
    for (auto it = mpp.begin(); it != mpp.end(); ++it) 
    {
        cout << it->first << " => " << it->second << endl;
        // cout << (*it)->first << " => " << (*it)->second << endl;
    }

    cout<<endl;

    // Accessing using range based loop
    for (auto it : mpp)
    {
        cout<<it.first<<" => " <<it.second<<endl;
    }

    cout<<endl;

    cout<<mpp[1]<<endl;  // 2
    cout<<mpp[5]<<endl;  // 0

    auto it = mpp.find(3);
    cout<<(*it).second<<endl;  // 1

    auto it1 = mpp.find(5);
    cout<<(*it1).second<<endl;  // 0

    auto it2 = mpp.lower_bound(2);
    cout<<(*it2).first<<" => "<<(*it2).second<<endl;  // 2 => 4

    auto it3 = mpp.upper_bound(3);
    cout<<(*it3).first<<" => "<<(*it3).second<<endl;  // 5 => 0

    cout<<mpp.size()<<endl;  // 4

    cout<<endl;

    for (auto val : mpp)
    {
        cout<<val.first<<" => "<<val.second<<endl;
    }
    
    // erase, swap, empty are same 
}

int main()
{
    mapFunc();
    return 0;
}
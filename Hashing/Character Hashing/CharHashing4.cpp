#include<iostream>
using namespace std;

// this code is for uppercase letters from A-Z
// time complexity: O(N+queries)
int main()
{
    string s;
    cout<<"Enter the string: ";
    cin>>s;
    
    // precompute 
    int hash[26] = {0};
    for (int i = 0; i < s.size(); i++)
    {
        hash[s[i]-'A']++;
    }
    
    int queries;
    cout<<"Enter number of queries you want to search: ";
    cin>>queries;

    while(queries--){
        char c;
        cout << "Enter the char to search: ";
        cin >> c;

        // fetch
        cout << c << " appears " << hash[c-'A'] << " times in the string" << endl;
    }
    
    return 0;
}
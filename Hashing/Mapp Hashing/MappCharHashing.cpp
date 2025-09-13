#include<iostream>
#include<unordered_map>
using namespace std;

int main()
{
    string s;
    cout<<"Enter the string: ";
    cin>>s;

    unordered_map<char, int> mpp;  // key(char) is element and value(int) is frequency here 
    for (int i = 0; i < s.size(); i++)
    {
        mpp[s[i]]++;
    }

    int queries;
    cout<<"Enter number of queries you want to search: ";
    cin>>queries;

    while (queries--)
    {
        char ch;
        cout << "Enter the character to search: ";
        cin >> ch;
        
        cout<< ch << " appears " << mpp[ch] << " times in the array." << endl;
    }
    
    
    return 0;
}
#include<iostream>
using namespace std;

// time complexity: O(N*queries)
int numOfCharAppears(string s, char Q){
    int count = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (Q == s[i])
        {
            count++;
        }
    }
    return count; 
}
int main()
{
    string s;
    cout<<"Enter the string: ";
    cin>>s;

    int queries;
    cout<<"Enter number of queries you want to search: ";
    cin>>queries;

    while(queries--){
        char Q;
        cout << "Enter the char to search: ";
        cin >> Q;

        int result = numOfCharAppears(s, Q);
        cout << Q << " appears " << result << " times in the string" << endl;
    }
    
    return 0;
}
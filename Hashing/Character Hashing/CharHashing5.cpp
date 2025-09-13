#include<iostream>
using namespace std;

// Works for A-Z and a-z
int main()
{
    string s;
    cout << "Enter the string: ";
    cin >> s;

    // two arrays → one for uppercase, one for lowercase
    int hashUpper[26] = {0};
    int hashLower[26] = {0};

    // precompute frequencies
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z')
            hashUpper[s[i] - 'A']++;
        else if (s[i] >= 'a' && s[i] <= 'z')
            hashLower[s[i] - 'a']++;
    }

    int queries;
    cout << "Enter number of queries: ";
    cin >> queries;

    while (queries--) {
        char c;
        cout << "Enter the char to search: ";
        cin >> c;

        if (c >= 'A' && c <= 'Z')
            cout << c << " appears " << hashUpper[c - 'A'] << " times\n";
        else if (c >= 'a' && c <= 'z')
            cout << c << " appears " << hashLower[c - 'a'] << " times\n";
        else
            cout << c << " is not a valid letter\n";
    }

    return 0;
}

#include<bits/stdc++.h>
using namespace std;

// time complexity: O(√n)
vector<int> divisors(int n) {
    vector<int> small, large;
    for (int i = 1; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            small.emplace_back(i);
            if(i != (n/i)){
                large.emplace_back(n/i);
            }
        }
    }
    // Append elements of 'large' in reverse to maintain order

    reverse(large.begin(), large.end());
    small.insert(small.end(), large.begin(), large.end());

    return small;
}
   
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    vector<int> result = divisors(n);

    cout << "Divisors of " << n << ": ";
    for (int i : result) {
        cout <<i<< " ";
    }
    cout << endl;

    return 0;
}
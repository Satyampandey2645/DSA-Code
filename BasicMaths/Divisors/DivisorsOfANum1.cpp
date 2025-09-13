#include<bits/stdc++.h>
using namespace std;

vector<int> divisors(int n) {
    vector<int> arr;
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            arr.emplace_back(i);
        }
    }
    return arr;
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
#include<iostream>
using namespace std;

// time complexity: O(N+queries)
int main()
{
    int N;
    cout<<"Enter the number of elements in array: ";
    cin>>N;

    int arr[N];
    cout<<"Enter the elements: ";
    for (int i = 0; i < N; i++)
    {
        cin>>arr[i];
    }
    
    // precompute 
    int hash[13] = {0};
    for (int i = 0; i < N; i++)
    {
        hash[arr[i]] += 1;
    }
    

    int queries;
    cout<<"Enter number of queries you want to search: ";
    cin>>queries;

    while(queries--){
        int Q;
        cout << "Enter element to search: ";
        cin >> Q;

        // fetch
        cout << Q << " appears " << hash[Q] << " times in the array." << endl;
    }
    
    return 0;
}
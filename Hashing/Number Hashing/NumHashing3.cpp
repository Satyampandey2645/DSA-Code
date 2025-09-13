#include<iostream>
using namespace std;

// function for hash operation
void buildHash(int arr[], int N, int hash[]) {
    for (int i = 0; i < N; i++) {
        hash[arr[i]] += 1;
    }
}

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
    
    // precompute using function
    int hash[13] = {0};
    buildHash(arr, N, hash);

    int queries;
    cout<<"Enter number of queries you want to search: ";
    cin>>queries;

    while(queries--){
        int Q;
        cout << "Enter element to search: ";
        cin >> Q;

        // fetch
        cout<<hash[Q]<<endl;
    }
    
    return 0;
}

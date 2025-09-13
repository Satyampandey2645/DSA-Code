#include<iostream>
#include<unordered_map>
using namespace std;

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

    unordered_map<int, int> mpp;  // key(char) is element and value(int) is frequency here 
    for (int i = 0; i < N; i++)
    {
        mpp[arr[i]]++;
    }

    int queries;
    cout<<"Enter number of queries you want to search: ";
    cin>>queries;

    while (queries--)
    {
        int Q;
        cout << "Enter element to search: ";
        cin >> Q;
        
        cout<< Q << " appears " << mpp[Q] << " times in the array." << endl;
    }
    
    
    return 0;
}
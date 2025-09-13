// searching the number of times the elements appears in an array
#include<iostream>
using namespace std;

// time complexity: O(N*queries)

int searchNum(int arr[], int N, int Q){
    int count = 0;
    for (int i = 0; i < N; i++)
    {
        if (Q == arr[i])
        {
            count++;
        }   
    }
    return count;
    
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

    int queries;
    cout << "Enter number of queries you want to search: ";
    cin >> queries;

    for (int i = 0; i < queries; i++) {

        int Q;
        cout << "Enter element to search: ";
        cin >> Q;

        int result = searchNum(arr, N, Q);
        cout << Q << " appears " << result << " times in the array." << endl;
    }    

}
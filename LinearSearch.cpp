#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int> arr, int key, int size){
    for (int i = 0; i < size; i++)
    {
        if (key == arr[i])
        {
            cout<<i<<" "<<arr[i];
            return i; 
        }
        
    }
    return -1;
}
int main()
{
    int key;
    vector<int> arr = {1,2,3,4,5,6};
    // int size = sizeof(arr) / sizeof(arr[0]);
    int size = arr.size();
    cin>>key;
    int res = binarySearch(arr, key, size);
    return 0;
}
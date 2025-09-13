// Simple Array Sum

#include<iostream>
#include<vector>
using namespace std;

int simpleArraySum(vector<int> arr) {
    int sum = 0;
    for(long unsigned int i = 0; i<arr.size(); i++){
        sum+=arr[i];
    }
    return sum;
}
int main()
{
    int n;
    cin>>n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    int result = simpleArraySum(arr);
    cout<<result;
    
    return 0;
}
#include<bits/stdc++.h>
using namespace std;

int* printDivisors(int n, int &size){
    vector<int> arr;

    for(int i = 1; i*i <= n; i++){
        if(n % i == 0){
            arr.push_back(i);
            if(i != (n/i)){
                arr.push_back(n/i);
            }
        }
    }

    sort(arr.begin(), arr.end());
    size = arr.size();

    // Dynamically allocate memory for the result
    int* result = new int[size];
    for (int i = 0; i < size; i++) {
        result[i] = arr[i];
    }

    return result;

}

int main() {
    int size;
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    
    int* divisors = printDivisors(n, size);

    for (int i = 0; i < size; i++) {
        cout << divisors[i] << " ";
    }

    // Don't forget to free the memory
    delete[] divisors;

    return 0;
}

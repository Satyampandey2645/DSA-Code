#include<iostream>
using namespace std;

// Function to build frequency hash
void buildHash(int arr[], int N, int hash[], int hashSize) {
    // initialize hash array with 0
    for (int i = 0; i < hashSize; i++) {
        hash[i] = 0;
    }

    // store frequencies
    for (int i = 0; i < N; i++) {
        hash[arr[i]] += 1;
    }
}

int main() {
    int N;
    cout << "Enter the number of elements in array: ";
    cin >> N;

    int arr[N];
    cout << "Enter the elements: ";
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    // fixed size hash (for example up to 12)
    const int HASH_SIZE = 13;
    int hash[HASH_SIZE];

    // call function to build hash
    buildHash(arr, N, hash, HASH_SIZE);

    int queries;
    cout << "Enter number of queries you want to search: ";
    cin >> queries;

    while (queries--) {
        int Q;
        cout << "Enter element to search: ";
        cin >> Q;

        // fetch frequency
        cout << Q << " appears " << hash[Q] << " times in the array." << endl;
    }

    return 0;
}

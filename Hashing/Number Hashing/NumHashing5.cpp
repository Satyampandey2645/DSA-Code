#include<iostream>
using namespace std;

// Function to create hash array
int* createHash(int arr[], int N, int &maxElement) {
    // Find max element in the array
    maxElement = arr[0];
    for (int i = 1; i < N; i++) {
        if (arr[i] > maxElement) {
            maxElement = arr[i];
        }
    }

    // Create hash array of size maxElement+1
    int* hash = new int[maxElement + 1]{0};

    // Fill frequencies
    for (int i = 0; i < N; i++) {
        hash[arr[i]]++;
    }

    return hash;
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

    int maxElement;
    int* hash = createHash(arr, N, maxElement); // Create hash dynamically

    int queries;
    cout << "Enter number of queries you want to search: ";
    cin >> queries;

    while (queries--) {
        int Q;
        cout << "Enter element to search: ";
        cin >> Q;

        if (Q <= maxElement)
            cout << hash[Q] << endl;
        else
            cout << 0 << endl;  // Element not present
    }

    delete[] hash; // Free allocated memory
    return 0;
}

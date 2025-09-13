#include<bits/stdc++.h>
using namespace std;

int binarySearch(vector<int> arr, int key) {
    int start = 0;
    int end = arr.size() - 1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] == key) {
            cout << "Index: " << mid << ", Value: " << arr[mid] << endl;
            return mid;
        } else if (arr[mid] < key) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }

    cout << "Element not found." << endl;
    return -1;
}

int main() {
    int key;
    vector<int> arr = {1, 2, 3, 4, 5, 6};

    cout << "Enter key to search: ";
    cin >> key;

    binarySearch(arr, key);
    return 0;
}

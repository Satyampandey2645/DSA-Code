#include <bits/stdc++.h>
using namespace std;

// Comparator function to sort by the first element in descending order
bool comp(const pair<int, int>& a, const pair<int, int>& b) {
    return a.first > b.first;
}

void custom_sort(vector<pair<int, int>> &v) {
    sort(v.begin(), v.end(), comp);
}

int main() {
    vector<pair<int, int>> v = {{2, 3}, {4, 1}, {5, 6}};

    cout << "Before sorting:\n";
    for (auto p : v) {
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;

    custom_sort(v);

    cout << "After sorting:\n";
    for (auto p : v) {
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;

    return 0;
}

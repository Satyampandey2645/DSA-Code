// Sum of Manhattan distances between all pairs of points

#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// Function to compute the sum of Manhattan distances (Brute Force)
long long sumManhattanDistances(vector<pair<int, int>> &points) {
    int n = points.size();
    long long totalDistance = 0;

    // Iterate through all pairs (i, j) where i < j
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            totalDistance += abs(points[i].first - points[j].first) + abs(points[i].second - points[j].second);
        }
    }

    return totalDistance;
}

int main() {
    vector<pair<int, int>> points = {{0, 0}, {1, 2}, {2, 2}};

    cout << "Sum of Manhattan distances (Brute Force): " << sumManhattanDistances(points) << endl;
    return 0;
}

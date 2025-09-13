// Mini-Max Sum

void miniMaxSum(vector<int> arr) { 
    long long totalSum = 0;
    int minVal = arr[0];
    int maxVal = arr[0];

    for (int num : arr) {
        totalSum += num;
        minVal = min(minVal, num);
        maxVal = max(maxVal, num);
    }

    long long minSum = totalSum - maxVal;
    long long maxSum = totalSum - minVal;

    cout << minSum << " " << maxSum << endl;
}

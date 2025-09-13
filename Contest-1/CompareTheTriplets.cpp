// Compare the Triplets

vector<int> compareTriplets(vector<int> a, vector<int> b) {
    vector<int> ans(2, 0);
     for (size_t i = 0; i < a.size(); i++) {
        if (a[i] > b[i]) {
            ans[0]++; 
        } else if (a[i] < b[i]) {
            ans[1]++; 
        }
    }
    return ans;
}
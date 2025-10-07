

vector<int> partialSum(const vector<int>& arr) {
    int n = arr.size();
    vector<int> prefixSum(n + 1, 0); // prefixSum[0] = 0

    for (int i = 1; i <= n; ++i) {
        prefixSum[i] = prefixSum[i - 1] + arr[i - 1];
    }

    return prefixSum;
}
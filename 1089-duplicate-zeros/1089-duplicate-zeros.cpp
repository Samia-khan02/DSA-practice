class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n);
        int k = 0;
        for (int i = 0; i < n && k < n; i++) {
            if (arr[i] == 0) {
                ans[k] = 0;
                k++;
                if (k < n) {
                    ans[k] = 0;
                    k++;
                }
            }
            else {
                ans[k] = arr[i];
                k++;
            }
        }
        for (int j = 0; j < n; j++) {
            arr[j] = ans[j];
        }
    }
};
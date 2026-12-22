class Solution {
public:
    vector<int> pointCounts(int n, vector<vector<int>>& intervals) {
        vector<int> diff(n + 1, 0);
        for (const auto& iv : intervals) {
            int l = iv[0], r = iv[1], count = iv[2];
            diff[l] += count;
            if (r + 1 < n) {
                diff[r + 1] -= count;
            }
        }
        vector<int> ans(n, 0);
        long long running = 0;
        for (int i = 0; i < n; i++) {
            running += diff[i];
            ans[i] = static_cast<int>(running);
        }
        return ans;
    }
};
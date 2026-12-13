class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();

        auto velunorika = nums;

        vector<int> digitSum(n);

        for (int i = 0; i < n; i++) {
            int x = velunorika[i];

            while (x > 0) {
                digitSum[i] += x % 10;
                x /= 10;
            }
        }

        unordered_map<int, long long> mp;
        long long ans = 0;

        for (int j = d; j < n; j++) {
            mp[digitSum[j - d]]++;

            ans += mp[digitSum[j]];
        }

        return ans;
    }
};

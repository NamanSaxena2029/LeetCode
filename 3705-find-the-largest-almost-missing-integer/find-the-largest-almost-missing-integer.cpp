class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int i : nums) {
            freq[i]++;
        }
        if(k == 1) {
            int ans = -1;
            for(int i : nums) {
                if(freq[i] == 1) {
                    ans = max(ans, i);
                }
            }
            return ans;
        }
        if(k == nums.size()) {
            return *max_element(nums.begin(), nums.end());
        }
        int ans = -1;
        if(freq[nums[0]] == 1) {
            ans = max(ans, nums[0]);
        }
        if(freq[nums.back()] == 1) {
            ans = max(ans, nums.back());
        }
        return ans;
    }
};
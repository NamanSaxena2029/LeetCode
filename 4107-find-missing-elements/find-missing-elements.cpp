class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int mx = *max_element(nums.begin(), nums.end());
        int mn = *min_element(nums.begin(), nums.end());
        vector<int> arr;
        for(int i = mn+1 ; i < mx ; i++) {
            if(st.find(i) == st.end()) {
                arr.push_back(i);
            }
        }
        return arr;
    }
};
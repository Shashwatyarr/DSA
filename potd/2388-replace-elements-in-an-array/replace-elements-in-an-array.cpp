class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }
        for (auto&  it: operations) {
            int o = it[0], n = it[1];
            int idx = mpp[o];
            nums[idx] = n;
            mpp.erase(o);
            mpp[n] = idx;
        }
        return nums;
    }
};
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>idx;
        idx.reserve(nums.size());
        for (int i=0;i<nums.size();i++){
            idx[nums[i]]=i;
        }
        for (int i=0;i<operations.size();i++){
            int old=operations[i][0];
            int neww=operations[i][1];
            int pos=idx[old];
            nums[pos]=neww;
            idx[neww]=pos;
            idx.erase(old);
        }
        return nums;
    }
};
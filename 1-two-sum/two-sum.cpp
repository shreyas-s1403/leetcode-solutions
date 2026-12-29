class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>ind;
        map<int,int>count;
        for (int i=0;i<nums.size();i++){
            count[nums[i]]=i;
        }
        for (int i=0;i<nums.size();i++){
            if (count.find(target-nums[i])!=count.end() && count[target-nums[i]]!=i){
                return {i,count[target-nums[i]]};
            }
        }
        return ind;
    }
};
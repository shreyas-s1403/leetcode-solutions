class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total=0,prefix=0;
        for (int num:nums) total+=num;
        int n=nums.size();
        long long diff= LLONG_MAX;
        int idx=0;

        for (int i=0;i<n;i++){
            prefix+=nums[i];
            long long left=prefix/(i+1);
            long long right=0;
            if (i!=n-1) right=(total-prefix)/(n-i-1);
            if (abs(right-left)<diff){
                diff=abs(right-left);
                idx=i;
            }
        }
        return idx;
    }
};
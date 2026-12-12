class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long prod1=LLONG_MIN,prod2=LLONG_MIN;
        for (int i=0;i<nums.size();i++){
            if (abs((long long)nums[i])>prod1){
                prod2=prod1;
                prod1=abs((long long)nums[i]);
            }
            else if (abs((long long)nums[i])>prod2){
                prod2=abs((long long)nums[i]);
            }
        }
        return prod1*prod2*100000;
    }
};
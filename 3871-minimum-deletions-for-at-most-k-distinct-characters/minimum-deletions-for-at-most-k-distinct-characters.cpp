class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        int distinct=0;
        for (char ch:s){
            freq[ch-'a']++;
        }
        for (int i=0;i<26;i++){
            if (freq[i]>0) distinct++;
        }
        int ans=0;
        while (distinct>k){
            int mini=INT_MAX,idx=-1;
            for (int i=0;i<26;i++){
                if (freq[i]!=0 && freq[i]<mini){
                    mini=freq[i];
                    idx=i;
                }
            }
            ans+=freq[idx];
            freq[idx]=0;
            distinct--;
        }
        return ans;
    }
};
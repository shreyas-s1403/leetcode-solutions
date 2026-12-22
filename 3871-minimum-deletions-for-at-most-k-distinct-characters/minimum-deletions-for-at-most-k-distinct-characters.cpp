class Solution {
public:
    int minDeletion(string s, int k) {
        vector<pair<char,int>>freq(26);
        for (int i=0;i<26;i++){
            freq[i]={'a'+i,0};
        }
        for (char ch:s){
            freq[ch-'a'].second++;
        }
        sort(freq.begin(),freq.end(),[](auto a,auto b){
            return a.second<b.second;
        });
        int ans=0;
        int distinct=0;
        for (auto it:freq){
            if (it.second>0) distinct++;
        }
        int rem=distinct-k;
        for (auto it:freq){
            if (it.second>0 && rem>0){
                ans+=it.second;
                rem--;
            }
        }
        return ans;
    }
};
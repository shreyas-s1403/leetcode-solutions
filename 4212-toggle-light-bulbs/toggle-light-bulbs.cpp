class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        unordered_map<int,int>freq;
        for (int n:bulbs) freq[n]++;
        for (auto it:freq){
            if (it.second%2!=0) ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};
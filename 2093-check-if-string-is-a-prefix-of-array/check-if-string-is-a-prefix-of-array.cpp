class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j=0;
        for (int i=0;i<words.size();i++){
            for (int k=0;k<words[i].size();k++){
                if (s[j]==words[i][k]) j++;
                else return false;
            }
            if (j==s.size()) return true;
        }
        return false;
    }
};
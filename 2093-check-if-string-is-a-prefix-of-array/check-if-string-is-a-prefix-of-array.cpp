class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";
        for (string s1:words){
            if (ans==s) return true;
            else ans+=s1;
        }
        if (ans==s) return true;
        return false;
    }
};
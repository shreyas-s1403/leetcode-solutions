class Solution {
public:
    int firstMatchingIndex(string s) {
        int cnt=-1,n=s.size();
        for (int i=n-1;i>=0;i--){
            if(s[i]==s[n-i-1]){
                cnt=i;
            }
        }
        return cnt;
    }
};
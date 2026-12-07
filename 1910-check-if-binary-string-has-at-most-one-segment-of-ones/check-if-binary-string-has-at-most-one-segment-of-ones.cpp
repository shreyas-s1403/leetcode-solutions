class Solution {
public:
    bool checkOnesSegment(string s) {
        if (s.size()==1 && s[0]=='1') return true;
        int cnt=0;
        for (int i=0;i<s.size();i++){
            if (i>0 && (s[i]=='1' && s[i-1]=='1')){
                continue;
            }
            else if ((i==0 && s[i]=='1') || (s[i]=='1' && s[i-1]!='1')) cnt++;
        }
        if (cnt==1) return true;
        return false;
    }
};
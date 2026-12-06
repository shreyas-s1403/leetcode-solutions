class Solution {
public:
    string resultingString(string s) {
        stack<char>stk;
        for (char ch:s){
            if (stk.empty()) stk.push(ch);
            else if (abs(stk.top()-ch)==1 || (ch=='a' && stk.top()=='z') 
            || (ch=='z' && stk.top()=='a')) stk.pop();
            else stk.push(ch);
        }
        string ans="";
        while (!stk.empty()){
            ans+=stk.top();
            stk.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
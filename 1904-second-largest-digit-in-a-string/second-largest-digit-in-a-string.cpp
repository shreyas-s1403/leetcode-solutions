class Solution {
public:
    int secondHighest(string s) {
        char digit1='/';
        char digit2='/';
        for (char ch:s){
            if (isdigit(ch)){
                if (ch>digit1){
                    digit2=digit1;
                    digit1=ch;
                }
                else if (ch<digit1 && ch>digit2){
                    digit2=ch;
                }
            }
        }
        if (digit2=='/') return -1;
        return digit2-'0';
    }
};
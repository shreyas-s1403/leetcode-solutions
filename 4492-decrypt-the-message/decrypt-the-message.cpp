class Solution {
public:
    string decryptMessage(string s) {
        string ans = "";
        int i = 0;

        while (i < s.size()) {
            string word = "";

            while (i < s.size() && s[i] != '#') {
                word += s[i];
                i++;
            }

            i++;

            int digit = 0;
            while (i < s.size() && isdigit(s[i])) {
                digit = (digit * 10 + (s[i] - '0')) % 26;
                i++;
            }

            for (char c : word) {
                ans += char('a' + (c - 'a' - digit + 26) % 26);
            }

            if (i < s.size()) {
                ans += ' ';
                i++;
            }
        }

        return ans;
    }
};
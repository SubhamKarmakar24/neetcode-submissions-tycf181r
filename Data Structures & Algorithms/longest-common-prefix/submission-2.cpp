class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";

        for (int i=0;i<strs[0].length();i++) {
            char current = strs[0][i];
            for (int j=1;j<strs.size();j++) {
                if ((strs[j].length() <= i)||(strs[j][i]!=current)) return ans;
            }
            ans += current;
        }

        return ans;
    }
};
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int shortest = strs[0].length();
        for(int i=1;i<strs.size();i++) {
            shortest = min(shortest, (int) strs[i].length());
        }

        string ans = "";

        for (int i=0;i<shortest;i++) {
            char current = strs[0][i];
            for (int j=1;j<strs.size();j++) {
                if ((strs[j].length() <= i)||(strs[j][i]!=current)) return ans;
            }
            ans += current;
        }

        return ans;
    }
};
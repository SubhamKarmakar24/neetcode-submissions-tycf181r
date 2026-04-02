class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> m;
        vector<vector<string>> sol;
    
        for (int i=0;i<strs.size();i++) {
            m[generateKey(strs[i])].push_back(strs[i]);
        }

        for(auto x: m) {
            sol.push_back(x.second);
        }
        return sol;
    }

    string generateKey(string s) {
        string key = "";
        vector<int> v(26, 0);
        for (int i=0;i<s.length();i++) {
            v[s[i]-'a']++;
        }
        for(int i=0;i<26;i++) {
            key += to_string(v[i]) + (char)(i+'a') + ',';
        }
        return key;
    }
};
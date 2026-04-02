class Solution {
public:
    string encode(vector<string>& strs) {
        string s;

        for(auto str: strs) {
            s = s + to_string(str.length()) + ";" + str;
        }

        return s;
    }

    vector<string> decode(string s) {
        vector<string> v;
        string num = "";
        for (int i=0;i<s.size();i++) {
            
            if (s[i]==';') {
                int n = stoi(num);
                num = "";
                v.push_back(s.substr(i+1, n));
                i += n;
            } else {
                num += s[i];
            }
        }
        
        return v;
    }
};

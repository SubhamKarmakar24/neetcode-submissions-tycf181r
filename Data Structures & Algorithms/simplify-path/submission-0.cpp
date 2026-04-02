class Solution {
public:
    string simplifyPath(string path) {
        vector<string> stream;

        stringstream ss(path);
        string t;

        char del = '/';

        while (getline(ss, t, del)) {
            if (!t.empty())
                stream.push_back(t);
        }

        stack<string> data;

        for (int i = 0; i < stream.size(); i++) {
            if (stream[i] == ".." && !data.empty()) {
                data.pop();
            } else if (stream[i] == ".." && data.empty()) {
                continue;
            } else if (stream[i] == ".") {
                continue;
            } else {
                data.push(stream[i]);
            }
        }

        if (data.empty())
            return "/";

        string sol = "";

        while (!data.empty()) {
            sol = "/" + data.top() + sol;
            data.pop();
        }
        return sol;
    }
};
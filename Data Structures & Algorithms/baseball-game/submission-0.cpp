class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;
        int ans = 0;

        for (auto &x: operations) {
            if (x == "C") {
                s.pop();
            } else if (x == "D") {
                s.push(s.top()*2);
            } else if (x == "+") {
                int top1 = s.top();
                s.pop();
                int top2 = s.top();
                s.push(top1);
                s.push(top1+top2);
            } else {
                int num = stoi(x);
                s.push(num);
            }
        }

        while(!s.empty()) {
            ans += s.top();
            s.pop();
        }

        return ans;
    }
};
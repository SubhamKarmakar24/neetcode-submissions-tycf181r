class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;
        int ans = 0;

        for (auto &x: operations) {
            if (x == "C") {
                ans -= s.top();
                s.pop();
            } else if (x == "D") {
                s.push(s.top()*2);
                ans += s.top();
            } else if (x == "+") {
                int top1 = s.top();
                s.pop();
                int top2 = s.top();
                s.push(top1);
                s.push(top1+top2);
                ans += s.top();
            } else {
                int num = stoi(x);
                s.push(num);
                ans += s.top();
            }
        }

        return ans;
    }
};
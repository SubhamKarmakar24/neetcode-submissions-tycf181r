class Solution {
public:
    void reverseString(vector<char>& s) {
        int left=0, right=s.size()-1;
        char temp;
        while(left<right) {
            swap(s[left++], s[right--]);
        }

        for(auto &x: s) {
            cout<<x;
        }
    }
};
class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        vector<int> v(limit+1,0);
        for (auto &x: people) {
            v[x]++;
        }
        int pos = 0;
        for(int i=0;i<v.size();i++) {
            while(v[i]--) {
                people[pos++] = i;
            }
        }

        sort(people.begin(), people.end());

        int left = 0, right = people.size()-1;
        int ans = 0;
        while (left<right) {
            if (people[left]+people[right]<=limit) {
                ans++;
                left++;
                right--;
            } else {
                ans++;
                right--;
            }
        }

        if(left==right) ans++;
        
        return ans;
    }
};
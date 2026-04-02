class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> v;
        stack<float> time;
        for (int i=0;i<position.size();i++) {
            v.push_back({position[i], speed[i]});
        }

        sort(v.begin(), v.end());

        time.push(calculateTime(v[v.size()-1].first, v[v.size()-1].second, target));
        for(int i=v.size()-2;i>=0;i--) {
            float finishTime = calculateTime(v[i].first, v[i].second, target);
            if (finishTime <= time.top()) {
                continue;
            } else {
                time.push(finishTime);
            }
        }

        return time.size();
    }

    float calculateTime(int position, int speed, int target) {
        return (float) (target-position)/(float) speed;
    }
};

class Solution {
public:
    float calculate(int position, int speed, int target) {
        return (float)(target - position) / (float)speed;
    }
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        stack<float> fleet;
        map<int, int> m;

        for (int i = 0; i < position.size(); i++) {
            m[position[i]] = speed[i];
        }

        for (auto it = m.rbegin(); it != m.rend(); it++) {
            if (!fleet.empty()) {
                if (fleet.top() < calculate(it->first, it->second, target)) {
                    fleet.push(calculate(it->first, it->second, target));
                }
            } else {
                fleet.push(calculate(it->first, it->second, target));
            }
        }
        return fleet.size();
    }
};
class FreqStack {
private:
unordered_map<int, int> freq;
unordered_map<int, vector<int>> stacks;
int _max = 0;
public:
    FreqStack() {
        
    }
    
    void push(int val) {
        int count = ++freq[val];

        if (count>_max) {
            _max = count;
        }
        stacks[count].push_back(val);
    }
    
    int pop() {
        int sol = stacks[_max].back();
        stacks[_max].pop_back();
        freq[sol]--;
        if (stacks[_max].empty()) {
            _max--;
        }
        return sol;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */
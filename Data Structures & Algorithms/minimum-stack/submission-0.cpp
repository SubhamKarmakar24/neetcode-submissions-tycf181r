class MinStack {
private:
stack<int> _st;
stack<int> _min;
public:
    MinStack() {
        _st = stack<int>();
        _min = stack<int>();
    }
    
    void push(int val) {
        _st.push(val);
        if (_min.empty()) {
            _min.push(val);
        } else {
            int current_min = min(val, _min.top());
            _min.push(current_min);
        }
    }
    
    void pop() {
        _st.pop();
        _min.pop();
    }
    
    int top() {
        return _st.top();
    }
    
    int getMin() {
        return _min.top();
    }
};

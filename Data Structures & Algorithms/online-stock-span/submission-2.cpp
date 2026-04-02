class StockSpanner {
private:
    stack<pair<int, int>> st;

public:
    StockSpanner() { st = stack<pair<int, int>>(); }

    int next(int price) {
        int ans = 0;

        while (!st.empty() && st.top().first <= price) {
            ans += st.top().second;
            st.pop();
        }

        st.push({price, 1+ans});

        return ans+1;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */
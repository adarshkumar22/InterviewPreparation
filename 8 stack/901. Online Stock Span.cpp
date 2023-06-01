class StockSpanner {
    stack<pair<int, int>> st;
public:    
    int next(int price) {
        int ans = 1;
        while(!st.empty() && st.top().first <= price) {
            ans += st.top().second;
            st.pop();
        }
        st.push({price, ans});
        return ans;
    }
};
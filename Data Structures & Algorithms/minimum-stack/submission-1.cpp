class MinStack {
   public:
    vector<pair<int, int>> st;  // {value, minimum of the stack up to and including this value}

    MinStack() {}

    void push(int val) {
        int curMin = st.empty() ? val : min(val, st.back().second);
        st.emplace_back(val, curMin);
    }

    void pop() { st.pop_back(); }

    int top() { return st.back().first; }

    int getMin() { return st.back().second; }
};
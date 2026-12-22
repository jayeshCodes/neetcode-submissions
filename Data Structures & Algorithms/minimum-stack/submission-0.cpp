class MinStack {
   public:
    std::vector<int> x;
    MinStack() {}

    void push(int val) { x.emplace_back(val); }

    void pop() { x.erase(x.end()); }

    int top() { return x[x.size() - 1]; }

    int getMin() { return *(std::min_element(x.begin(), x.end())); }
};

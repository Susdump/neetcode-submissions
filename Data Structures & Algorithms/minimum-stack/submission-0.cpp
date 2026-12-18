class MinStack {
    // we need a top, value and minValue

    vector<int> st, minSt;

   public:
    MinStack() {}

    void push(int val) {
        st.push_back(val);
        int minValue = minSt.empty() ? val : min(minSt.back(), val);
        minSt.push_back(minValue);
    }

    void pop() {
        st.pop_back();
        minSt.pop_back();
    }

    int top() { return st.back(); }

    int getMin() { return minSt.back(); }
};

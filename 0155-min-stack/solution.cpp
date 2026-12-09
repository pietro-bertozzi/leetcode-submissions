class MinStack {
private:
    vector<int> s;
    vector<int> ms;

public:
    MinStack() {}
    
    void push(int value) {
        s.push_back(value);
        if (ms.empty() || getMin() >= value) ms.push_back(value);
    }
    
    void pop() {
        if (s.empty()) return;
        if (ms.size() && top() == getMin()) ms.pop_back();
        s.pop_back();
    }
    
    int top() {
        return s.back();
    }
    
    int getMin() {
        return ms.back();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */

class MinStack {
public:
    stack<pair<int, int>> min_stack;
    MinStack() {
        
    }
    
    void push(int val) {
        int msf = min_stack.empty() ? val : min(min_stack.top().second, val);
        min_stack.push({val, msf});
    }
    
    void pop() {
        if(!min_stack.empty()) min_stack.pop();
    }
    
    int top() {
        return min_stack.top().first;
    }
    
    int getMin() {
        return min_stack.top().second;
    }
};

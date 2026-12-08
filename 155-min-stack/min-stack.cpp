class MinStack {
public:
    stack<int> min;
    stack<int> a;
    MinStack() {
        
    }
    
    void push(int value) {
        a.push(value);
        if(min.empty() || min.top() > a.top()){
            min.push(value);
        }
        else{
            min.push(min.top());
        }
    }
    
    void pop() {
        a.pop();
        min.pop();
    }
    
    int top() {
        return a.top();
    }
    
    int getMin() {
        return min.top();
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
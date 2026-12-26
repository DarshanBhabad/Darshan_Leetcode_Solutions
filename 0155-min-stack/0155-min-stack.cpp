class MinStack {
public:
stack<int>s;
stack<int>s1;
    MinStack() {
        
    }
    
    void push(int value) {
        s.push(value);
        if(s1.empty() || s1.top()>=value)s1.push(value);
        else s1.push(s1.top());
        // we will mantain the min eelment in s1 upto current eleemnt value 
        // i mean push ing value into main stack s, now from bottom to that value which is the min value 
        
    }
    
    void pop() {
        s1.pop();
        s.pop();
        
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        return s1.top();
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
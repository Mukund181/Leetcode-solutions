class MinStack {
public:
    stack<int>st;
    priority_queue<int,vector<int>,greater<int>>pq;
    MinStack() {
       
    }
    
    void push(int val) {
        st.push(val);
        pq.push(val);
    }
    
    void pop() {
        priority_queue<int,vector<int>,greater<int>>p;
        while(pq.top()!=st.top()){
             p.push(pq.top());
             pq.pop();
        }
        pq.pop();
        st.pop();
        while(!p.empty()){
            pq.push(p.top());
            p.pop();
        }
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
       return pq.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
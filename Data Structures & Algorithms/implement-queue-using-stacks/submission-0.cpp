class MyQueue {
public:
    stack<int> st;
    stack<int> s2;
    MyQueue() {
        
    }
    
    void push(int x) {
        st.push(x);
    }
    
    int pop() {
        if(s2.empty()){
            while(!st.empty()){
                s2.push(st.top());
                st.pop();
            }
        }
        int x=s2.top();
        s2.pop();
        return x;
    }
    
    int peek() {
        if(s2.empty()){
            while(!st.empty()){
                s2.push(st.top());
                st.pop();
            }
        }
        return s2.top();
    }
    
    bool empty() {
        return st.empty() && s2.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */
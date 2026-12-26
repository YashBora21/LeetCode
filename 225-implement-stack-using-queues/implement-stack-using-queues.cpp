class MyStack {
queue<int>q;

public:

    MyStack() {
        
    }
    
    void push(int x) {
        int size=q.size();
        q.push(x);
        while(size--){
            q.push(q.front());
            q.pop();

        }
    }
    
    int pop() {
        if(empty()) return -1;
        int frontval=q.front();
        q.pop();
        return frontval;

    }
    
    int top() {
       if(empty()) return -1;
        int frontval=q.front();
        return frontval; 
    }
    
    bool empty() {
        return q.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */
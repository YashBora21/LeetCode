class MinStack {
private:
stack<int>st,minst;

public:
    MinStack() {
        
    }
    
    void push(int value) {
        st.push(value);
        if(minst.empty()|| minst.top()>=value){
            minst.push(value);
        }        
    }
    
    void pop() {
       if(!st.empty()){
        if(minst.top()==st.top()) minst.pop();
        st.pop();
       } 
       else{
        return ;
       }
       
    }
    
    int top() {
        if(!st.empty()) return st.top();
        return -1;
        }
        

    
    int getMin() {
        if(!minst.empty()) return minst.top();
         return -1;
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
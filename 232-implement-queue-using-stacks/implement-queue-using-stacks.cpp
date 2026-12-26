class MyQueue {
private:
stack<int>instack,outstack;
void shift(){
    if(instack.empty()) return ;
    if(outstack.empty()){
        while(!instack.empty()){
            outstack.push(instack.top());
            instack.pop();
        }
    }
}
public:
    MyQueue() {

        
    }
    
    void push(int x) {
        instack.push(x);
    }
    
    int pop() {
        if(empty()) return -1;

        shift();
        int frontval=outstack.top();
        outstack.pop();
        return frontval;
    }
    
    int peek() {
        if(empty()) return -1;
        shift();
        int frontval=outstack.top();
        return frontval;
    }
    
    bool empty() {
         return instack.empty() &&  outstack.empty();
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
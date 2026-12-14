class MyQueue {
private :
 stack <int> in,out;
 void shiftstacks(){
    if (out.empty()){
        while (!in.empty()){
             out.push(in.top());
            in.pop();
        }
    }
 }
public:
    MyQueue() {
        
    }
    
    void push(int x) {
            in.push(x);
    }
    
    int pop() {
        shiftstacks();
        int frontval = out.top();
        out.pop();
        return frontval;
    }
    
    int peek() {
        shiftstacks();
        return out.top();
    }
    
    bool empty() {
        return in.empty() && out.empty();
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
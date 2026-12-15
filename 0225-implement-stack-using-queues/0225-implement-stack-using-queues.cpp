class MyStack {
public: 
    
    queue<int> q ;
    queue<int> s ;


    MyStack() {
        
    }
    
    void push(int x) {
        while(!s.empty()){
            int val = s.front();
            q.push(val);
            s.pop();
        }
        s.push(x);
        while(!q.empty()){
            int val = q.front();
            q.pop();
            s.push(val);
        }
    }
    
    int pop() {
        int x = s.front();
        s.pop();
        return x ;      
    }
    
    int top() {
        return s.front();        
    }
    
    bool empty() {
        if(s.empty()){
            return true ;
        }        
        else{
            return false ;
        }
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
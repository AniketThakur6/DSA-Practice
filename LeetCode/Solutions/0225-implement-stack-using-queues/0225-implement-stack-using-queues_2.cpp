class MyStack {
    queue<int> q1;
public:
    MyStack() {
        
    }
    
    void push(int x) {
        q1.push(x);
    }
    
    int pop() {
       if(empty())
       return 0;
       else{
        int n = q1.size();
        while(n-- >1){
            q1.push(q1.front());
            q1.pop();
        }

        int elem = q1.front();
        q1.pop();
        return elem;
       } 
    }
    
    int top() {
       if(empty())
       return 0;
       else
       {  
        int n= q1.size();  
          while(n-- >1){
            q1.push(q1.front());
            q1.pop();
            }

            int elem = q1.front();
            q1.push(q1.front());
            q1.pop();
            return elem;  
       } 
    }
    
    bool empty() {
        return q1.empty();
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
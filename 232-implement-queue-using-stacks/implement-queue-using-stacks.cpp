//Implement queue using stack

class MyQueue {
public:
    stack<int> s1;
    stack<int> s2;

    MyQueue() {
        
    }
    
    void push(int x) {
        // Move all elements from s1 to s2
        while (!s1.empty()) {
            s2.push(s1.top());
            s1.pop();
        }
        
        s1.push(x);
        
        // Move everything back from s2 to s1
        while (!s2.empty()) {
            s1.push(s2.top());
            s2.pop();
        }
    }
    
    // Removes the element from the front of the queue and returns it
    int pop() {
        int ans = s1.top();
        s1.pop();
        return ans;
    }
    
    // Get the front element
    int peek() {
        return s1.top();
    }
    
    // Returns whether the queue is empty
    bool empty() {
        return s1.empty();
    }
};
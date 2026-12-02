class MyQueue {
public:
    stack<int> st1;
    stack<int> st2;

    MyQueue() {}

    void push(int x) {
        st1.push(x);
    }

    int pop() {
        if (st2.empty()) {
            while (!st1.empty()) {
                int ele = st1.top();
                st1.pop();
                st2.push(ele);
            }
        }
        int popEle = st2.top();
        st2.pop();
        return popEle;
    }

    int peek() {
        if (st2.empty()) {
            while (!st1.empty()) {
                int ele = st1.top();
                st1.pop();
                st2.push(ele);
            }
        }
        int topEle = st2.top();
        return topEle;
    }

    bool empty() {
        return st1.empty() && st2.empty();
    }
};
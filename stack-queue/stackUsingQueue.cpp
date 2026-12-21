
#include <iostream>
#include <queue>
using namespace std;

class MyStack {
private:
    queue<int> q;

public:

    // Push operation
    void push(int x) {
        int n = q.size();

        q.push(x);

        for (int i = 0; i < n; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    // Pop operation
    int pop() {
        if (q.empty()) {
            return -1;
        }

        int x = q.front();
        q.pop();

        return x;
    }

    // Top operation
    int top() {
        if (q.empty()) {
            return -1;
        }

        return q.front();
    }

    // Empty operation
    bool empty() {
        return q.empty();
    }
};

int main() {

    // Creating object
    MyStack st;

    // Push elements
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    // Top element
    cout << "Top: " << st.top() << endl;

    // Pop element
    cout << "Popped: " << st.pop() << endl;

    // Top after pop
    cout << "Top: " << st.top() << endl;

    // Check empty
    cout << "Is Empty: " << st.empty() << endl;

    return 0;
}

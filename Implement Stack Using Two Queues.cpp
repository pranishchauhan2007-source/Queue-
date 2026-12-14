#include <iostream>
#include <queue>
using namespace std;

queue<int> q1, q2;

void push(int x) {
    q2.push(x);

    while (!q1.empty()) {
        q2.push(q1.front());
        q1.pop();
    }

    swap(q1, q2);
}

void pop() {
    if (q1.empty()) {
        cout << "Stack Empty\n";
        return;
    }

    cout << "Deleted: " << q1.front() << endl;
    q1.pop();
}

int main() {
    push(10);
    push(20);
    push(30);

    pop();
    pop();

    return 0;
}

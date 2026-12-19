#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q, first;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);

    int n = q.size();

    if (n % 2 != 0) {
        cout << "Queue size must be even";
        return 0;
    }

    for (int i = 0; i < n/2; i++) {
        first.push(q.front());
        q.pop();
    }

    while (!first.empty()) {
        q.push(first.front());
        first.pop();

        q.push(q.front());
        q.pop();
    }

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}

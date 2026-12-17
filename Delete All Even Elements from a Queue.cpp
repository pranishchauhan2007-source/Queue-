
#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(15);
    q.push(20);
    q.push(25);
    q.push(30);
    q.push(35);

    int n = q.size();

    for (int i = 0; i < n; i++) {
        int x = q.front();
        q.pop();

        if (x % 2 != 0) {
            q.push(x);
        }
    }

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}

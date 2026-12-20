#include <iostream>
#include <queue>
#include <set>
using namespace std;

int main() {
    queue<int> q;
    set<int> seen;

    q.push(10);
    q.push(20);
    q.push(10);
    q.push(30);
    q.push(20);
    q.push(40);

    int n = q.size();

    for (int i = 0; i < n; i++) {
        int x = q.front();
        q.pop();

        if (seen.find(x) == seen.end()) {
            seen.insert(x);
            q.push(x);
        }
    }

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}

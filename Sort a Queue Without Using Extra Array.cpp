#include <iostream>
#include <queue>
using namespace std;

void sortQueue(queue<int>& q) {
    int n = q.size();

    for (int i = 0; i < n; i++) {
        int minVal = q.front();
        int minIndex = -1;

        for (int j = 0; j < n; j++) {
            int x = q.front();
            q.pop();

            if (x < minVal) {
                minVal = x;
                minIndex = j;
            }

            q.push(x);
        }

        int count = n - i;
        for (int j = 0; j < count; j++) {
            int x = q.front();
            q.pop();

            if (j != minIndex)
                q.push(x);
        }

        q.push(minVal);
    }
}

int main() {
    queue<int> q;

    q.push(40);
    q.push(10);
    q.push(30);
    q.push(20);

    sortQueue(q);

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}

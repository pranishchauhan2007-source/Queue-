#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);

    int sum = 0;
    int n = q.size();

    for (int i = 1; i <= n; i++) {
        int x = q.front();
        q.pop();

        if (i % 2 == 0) {
            sum = sum + x;
        }

        q.push(x);
    }

    cout << "Sum = " << sum;

    return 0;
}

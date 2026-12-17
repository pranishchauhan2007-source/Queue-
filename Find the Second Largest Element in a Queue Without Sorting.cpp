#include <iostream>
#include <queue>
#include <climits>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(25);
    q.push(5);
    q.push(40);
    q.push(30);
    q.push(15);

    int largest = INT_MIN;
    int second = INT_MIN;

    int n = q.size();

    for (int i = 0; i < n; i++) {
        int x = q.front();
        q.pop();

        if (x > largest) {
            second = largest;
            largest = x;
        }
        else if (x > second && x < largest) {
            second = x;
        }

        q.push(x);
    }

    if (second == INT_MIN)
        cout << "Second largest not found";
    else
        cout << "Second Largest = " << second;

    return 0;
}

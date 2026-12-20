#include <iostream>
#include <queue>
#include <climits>
using namespace std;

int main() {
    queue<int> q;

    q.push(20);
    q.push(50);
    q.push(10);
    q.push(40);
    q.push(30);

    int maximum = INT_MIN;
    int minimum = INT_MAX;

    queue<int> temp = q;

    while (!temp.empty()) {
        int x = temp.front();
        temp.pop();

        if (x > maximum)
            maximum = x;

        if (x < minimum)
            minimum = x;
    }

    cout << "Maximum = " << maximum << endl;
    cout << "Minimum = " << minimum << endl;

    return 0;
}

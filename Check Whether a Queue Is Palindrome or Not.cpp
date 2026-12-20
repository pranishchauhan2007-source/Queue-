#include <iostream>
#include <queue>
#include <stack>
using namespace std;

int main() {
    queue<int> q;
    stack<int> s;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(20);
    q.push(10);

    queue<int> temp = q;

    while (!temp.empty()) {
        s.push(temp.front());
        temp.pop();
    }

    bool palindrome = true;

    while (!q.empty()) {
        if (q.front() != s.top()) {
            palindrome = false;
            break;
        }

        q.pop();
        s.pop();
    }

    if (palindrome)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}

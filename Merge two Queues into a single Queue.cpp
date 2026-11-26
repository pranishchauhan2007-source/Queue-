#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q1, q2, q3;
    int n, m, x;

    cout << "Enter size of first queue: ";
    cin >> n;

    cout << "Enter first queue elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> x;
        q1.push(x);
    }

    cout << "Enter size of second queue: ";
    cin >> m;

    cout << "Enter second queue elements: ";
    for(int i = 0; i < m; i++)
    {
        cin >> x;
        q2.push(x);
    }

    while(!q1.empty())
    {
        q3.push(q1.front());
        q1.pop();
    }

    while(!q2.empty())
    {
        q3.push(q2.front());
        q2.pop();
    }

    cout << "Merged Queue: ";

    while(!q3.empty())
    {
        cout << q3.front() << " ";
        q3.pop();
    }

    return 0;
}
#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q1, q2;
    int n, x;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter queue elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> x;
        q1.push(x);
    }

    q2 = q1;

    cout << "Original Queue: ";
    while(!q1.empty())
    {
        cout << q1.front() << " ";
        q1.pop();
    }

    cout << endl;

    cout << "Copied Queue: ";
    while(!q2.empty())
    {
        cout << q2.front() << " ";
        q2.pop();
    }

    return 0;
}
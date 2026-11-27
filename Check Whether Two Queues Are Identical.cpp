#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q1, q2;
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

    bool identical = true;

    if(n != m)
        identical = false;
    else
    {
        while(!q1.empty())
        {
            if(q1.front() != q2.front())
            {
                identical = false;
                break;
            }

            q1.pop();
            q2.pop();
        }
    }

    if(identical)
        cout << "Queues are identical";
    else
        cout << "Queues are not identical";

    return 0;
}

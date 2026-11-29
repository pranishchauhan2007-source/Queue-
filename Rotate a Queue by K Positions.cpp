#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q;
    int n, k, x;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> x;
        q.push(x);
    }

    cout << "Enter K: ";
    cin >> k;

    if(n > 0)
        k = k % n;

    for(int i = 0; i < k; i++)
    {
        q.push(q.front());
        q.pop();
    }

    cout << "Rotated Queue: ";

    while(!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}

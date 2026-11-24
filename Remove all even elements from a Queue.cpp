#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q;
    int n, x;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter queue elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> x;
        q.push(x);
    }

    int size = q.size();

    for(int i = 0; i < size; i++)
    {
        int val = q.front();
        q.pop();

        if(val % 2 != 0)
        {
            q.push(val);
        }
    }

    cout << "Queue after removing even elements: ";

    while(!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}
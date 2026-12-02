#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q;
    int n, x;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> x;
        q.push(x);
    }

    if(n == 0)
    {
        cout << "Queue is empty";
        return 0;
    }

    for(int i = 0; i < n / 2; i++)
    {
        q.pop();
    }

    cout << "Middle element = " << q.front();

    return 0;
}

#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q;
    int n, x;
    int even = 0, odd = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter queue elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> x;
        q.push(x);
    }

    while(!q.empty())
    {
        int val = q.front();

        if(val % 2 == 0)
            even++;
        else
            odd++;

        q.pop();
    }

    cout << "Even elements = " << even << endl;
    cout << "Odd elements = " << odd;

    return 0;
}
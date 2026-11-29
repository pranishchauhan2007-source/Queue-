#include <iostream>
#include <queue>
#include <set>
using namespace std;

int main()
{
    queue<int> q, temp;
    set<int> s;
    int n, x;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> x;
        q.push(x);
    }

    while(!q.empty())
    {
        int val = q.front();
        q.pop();

        if(s.find(val) == s.end())
        {
            temp.push(val);
            s.insert(val);
        }
    }

    cout << "Queue after removing duplicates: ";

    while(!temp.empty())
    {
        cout << temp.front() << " ";
        temp.pop();
    }

    return 0;
}

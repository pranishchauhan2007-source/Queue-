#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> q, temp;
    int n, x, zero = 0;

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

        if(val == 0)
            zero++;
        else
            temp.push(val);
    }

    while(zero > 0)
    {
        temp.push(0);
        zero--;
    }

    cout << "Updated Queue: ";

    while(!temp.empty())
    {
        cout << temp.front() << " ";
        temp.pop();
    }

    return 0;
}

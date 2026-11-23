#include <iostream>
#include <queue>
#include <climits>
using namespace std;

int main()
{
    queue<int> q;
    int n, x;
    int largest = INT_MIN;
    int second = INT_MIN;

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
        q.pop();

        if(val > largest)
        {
            second = largest;
            largest = val;
        }
        else if(val > second && val < largest)
        {
            second = val;
        }
    }

    if(second == INT_MIN)
        cout << "Second largest element does not exist";
    else
        cout << "Second largest element = " << second;

    return 0;
}
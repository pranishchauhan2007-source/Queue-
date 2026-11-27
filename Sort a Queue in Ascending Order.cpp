#include <iostream>
#include <queue>
#include <algorithm>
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

    int arr[100];
    
    int i = 0;

    while(!q.empty())
    {
        arr[i] = q.front();
        q.pop();
        i++;
    }

    sort(arr, arr + n);

    cout << "Sorted Queue: ";

    for(int j = 0; j < n; j++)
    {
        cout << arr[j] << " ";
    }

    return 0;
}

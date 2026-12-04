#include <iostream>
using namespace std;

int main()
{
    int data[100], priority[100];
    int n, x, p;

    cout << "Enter number of elements: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "Enter data and priority: ";
        cin >> x >> p;

        int j = i - 1;

        while(j >= 0 && priority[j] > p)
        {
            data[j + 1] = data[j];
            priority[j + 1] = priority[j];
            j--;
        }

        data[j + 1] = x;
        priority[j + 1] = p;
    }

    cout << "Priority Queue: ";

    for(int i = 0; i < n; i++)
        cout << data[i] << "(" << priority[i] << ") ";

    cout << "\nDeleted element: " << data[0];

    return 0;
}

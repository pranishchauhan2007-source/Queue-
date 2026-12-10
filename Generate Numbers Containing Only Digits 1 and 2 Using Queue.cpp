#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main()
{
    queue<string> q;
    int n;

    cout << "Enter how many numbers: ";
    cin >> n;

    q.push("1");
    q.push("2");

    cout << "Generated numbers: ";

    for(int i = 0; i < n; i++)
    {
        string num = q.front();
        q.pop();

        cout << num << " ";

        q.push(num + "1");
        q.push(num + "2");
    }

    return 0;
}

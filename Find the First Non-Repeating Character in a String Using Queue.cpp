#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main()
{
    string s;
    queue<char> q;
    int freq[256] = {0};

    cout << "Enter a string: ";
    cin >> s;

    for(int i = 0; i < s.length(); i++)
    {
        char ch = s[i];

        freq[(unsigned char)ch]++;
        q.push(ch);
    }

    while(!q.empty() &&
          freq[(unsigned char)q.front()] > 1)
    {
        q.pop();
    }

    if(q.empty())
        cout << "No non-repeating character";
    else
        cout << "First non-repeating character: "
             << q.front();

    return 0;
}

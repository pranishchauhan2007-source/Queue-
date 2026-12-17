#include <iostream>
#include <queue>
using namespace std;

bool isPrime(int n) {
    if (n < 2)
        return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }

    return true;
}

int main() {
    queue<int> q;

    q.push(2);
    q.push(4);
    q.push(5);
    q.push(7);
    q.push(9);
    q.push(11);

    int prime = 0;
    int nonPrime = 0;

    int n = q.size();

    for (int i = 0; i < n; i++) {
        int x = q.front();
        q.pop();

        if (isPrime(x))
            prime++;
        else
            nonPrime++;

        q.push(x);
    }

    cout << "Prime = " << prime << endl;
    cout << "Non-Prime = " << nonPrime;

    return 0;
}

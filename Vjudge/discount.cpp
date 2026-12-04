#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    priority_queue<long long> pq;
    long long sum = 0;

    for (int i = 0; i < N; i++)
    {
        long long x;
        cin >> x;
        pq.push(x);
        sum += x;
    }

    while (M--)
    {
        long long x = pq.top();
        pq.pop();

        sum -= x;

        x /= 2;

        sum += x;
        pq.push(x);
    }

    cout << sum << '\n';
}
/*#include <bits/stdc++.h>
using namespace std;

vector<vector<string>> solveNKnights(int n)
{
    vector<vector<string>> res;
    vector<string> board(n, string(n, '.'));
    backtrack(0, board, res);
    return res;
}

void backtrack(int r, vector<string> &board, vector<vector<string>> &res)
{
    if (r == board.size())
    {
        res.push_back(board);
        return;
    }
    for (int c = 0; c < board.size(); c++)
    {
        if (isSafe(r, c, board))
        {
            board[r][c] = 'K';
            backtrack(r + 1, board, res);
            board[r][c] = '.';
        }
    }
}

bool isSafe(int r, int c, vector<string> &board)
{
    int n = board.size();
    vector<pair<int, int>> moves = {{-2, -1}, {-2, 1}, {-1, -2}, {-1, 2}};
    for (auto &move : moves)
    {
        int nr = r + move.first;
        int nc = c + move.second;
        if (nr >= 0 && nr < n && nc >= 0 && nc < n && board[nr][nc] == 'K')
            return false;
    }
    return true;
}*/

#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;
const int MAXN = 1000000;

long long modpow(long long a, long long e)
{
    long long res = 1;
    while (e)
    {
        if (e & 1)
            res = res * a % MOD;
        a = a * a % MOD;
        e >>= 1;
    }
    return res;
}

int main()
{
    long long X, Y;
    cin >> X >> Y;

    long long A = 2 * Y - X;
    long long B = 2 * X - Y;

    if (A < 0 || B < 0 || A % 3 || B % 3)
    {
        cout << 0 << '\n';
        return 0;
    }

    long long a = A / 3;
    long long b = B / 3;
    long long n = a + b;

    vector<long long> fact(n + 1), ifact(n + 1);

    fact[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        fact[i] = fact[i - 1] * i % MOD;
    }

    ifact[n] = modpow(fact[n], MOD - 2);

    for (int i = n; i >= 1; i--)
    {
        ifact[i - 1] = ifact[i] * i % MOD;
    }

    long long ans = fact[n];
    ans = ans * ifact[a] % MOD;
    ans = ans * ifact[b] % MOD;

    cout << ans << '\n';
}
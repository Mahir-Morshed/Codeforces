#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<int>> mat(n, vector<int>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> mat[i][j];
        }
    }

    vector<int> messages_in_chat(m, 0);
    vector<int> sent_by_employee(n, 0);

    for (int i = 0; i < k; i++)
    {
        int emp, chat;
        cin >> emp >> chat;
        emp--;
        chat--;
        messages_in_chat[chat]++;
        sent_by_employee[emp]++;
    }

    for (int i = 0; i < n; i++)
    {
        int total_received = 0;

        for (int j = 0; j < m; j++)
        {
            if (mat[i][j] == 1)
            {
                total_received += messages_in_chat[j];
            }
        }
        cout << total_received - sent_by_employee[i] << " ";
    }

    return 0;
}
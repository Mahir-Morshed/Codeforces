#include<bits/stdc++.h>
using namespace std;

int main()
{
    string home, away;
    cin >> home >> away;

    int t;
    cin >> t;

    bool hy[100] = {}, hr[100] = {};
    bool ay[100] = {}, ar[100] = {};

    while(t--)
    {
        int minute, number;
        char team, card;
        cin >> minute >> team >> number >> card;

        if(team == 'h')
        {
            if(hr[number]) continue;

            if(card == 'y')
            {
                if(hy[number])
                {
                    hr[number] = true;
                    cout << home << " " << number << " " << minute << "\n";
                }
                else
                    hy[number] = true;
            }
            else // red card directly
            {
                hr[number] = true;
                cout << home << " " << number << " " << minute << "\n";
            }
        }
        else
        {
            if(ar[number]) continue;

            if(card == 'y')
            {
                if(ay[number])
                {
                    ar[number] = true;
                    cout << away << " " << number << " " << minute << "\n";
                }
                else
                    ay[number] = true;
            }
            else
            {
                ar[number] = true;
                cout << away << " " << number << " " << minute << "\n";
            }
        }
    }
}
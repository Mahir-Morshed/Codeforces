#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> freq(26, 0);
        string s;
        cin >> s;
        for (int i = 0; i < s.size(); i++)
        {
            freq[s[i] - 'a']++;
        }
        int min_freq = INT_MAX;
        int max_freq = INT_MIN;
        char min_char, max_char;
        for (int i = 0; i < 26; i++)
        {
            if (freq[i] > 0)
            {
                if (freq[i] > max_freq)
                {
                    max_freq = freq[i];
                    max_char = (char)(i + 'a');
                }
                if (freq[i] < min_freq)
                {
                    min_freq = freq[i];
                    min_char = (char)(i + 'a');
                }
            }
        }
        if (max_char == min_char)
        {
            for (int i = 0; i < 26; i++)
            {
                if (freq[i] > 0 && (char)(i + 'a') != max_char)
                {
                    min_char = (char)(i + 'a');
                    break;
                }
            }
        }
        for (int i = 0; i < n; i++)
        {
            if (s[i] == min_char)
            {
                s[i] = max_char;
                break;
            }
        }
        cout << s << endl;
    }
}
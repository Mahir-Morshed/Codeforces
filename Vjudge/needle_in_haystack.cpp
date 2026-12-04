#include <bits/stdc++.h>
using namespace std;

vector<int> getLPS(const string &needle)
{
    int m = needle.length();
    vector<int> lps(m, 0);
    int len = 0;
    int i = 1;

    while (i < m)
    {
        if (needle[i] == needle[len])
        {
            len++;
            lps[i] = len;
            i++;
        }
        else
        {
            if (len != 0)
            {
                len = lps[len - 1];
            }
            else
            {
                lps[i] = 0;
                i++;
            }
        }
    }
    return lps;
}

int strStr(string haystack, string needle)
{
    if (needle.empty())
        return 0;

    int n = haystack.length();
    int m = needle.length();

    if (n < m)
        return -1;

    vector<int> lps = getLPS(needle);
    int i = 0; // index for haystack
    int j = 0; // index for needle

    while (i < n)
    {
        if (needle[j] == haystack[i])
        {
            i++;
            j++;
        }

        if (j == m)
        {
            return i - j; // Match found
        }
        else if (i < n && needle[j] != haystack[i])
        {
            if (j != 0)
            {
                j = lps[j - 1];
            }
            else
            {
                i++;
            }
        }
    }
    return -1;
}
#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    
    while (t--) {
        int n;
        scanf("%d", &n);
        int arr[n];
        int freq[101] = {0};

        for (int i = 0; i < n; i++)
        {
            scanf("%d", &arr[i]);
            freq[arr[i]]++;
        }

        int maxFreq = 0;
        for (int i = 1; i <= 100; i++)
        {
            if (freq[i] > maxFreq)
            {
                maxFreq = freq[i];
            }
        }
        printf("%d\n", maxFreq);
    }
}
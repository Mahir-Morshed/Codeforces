#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int array[n];
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
    }

    for (int i = 0; i < n; i++)
    {
        int isDistinct = 1;

        for (int j = 0; j < i; j++)
        {
            if (array[i] == array[j])
            {
                isDistinct = 0;
                break;
            }
        }
        if (isDistinct)
        {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}

#include <stdio.h>
int main()
{
    int i, j, n, b, k, c = 0;
    int a[100];
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n; i++)
    {
        b = a[i];
        k = 0;
        for (j = 0; j < n; j++)
        {
            if (a[j] == b)
                k++;
        }
        if (k > 1)
            printf("\n %d ", a[i]);
    }
}

#include <stdio.h>
void main()
{
    int i, size;
    int a[100], min1, min2;
    scanf("%d", &size);
    for (i = 0; i < size; i++)
        scanf("%d", &a[i]);
    min1 = a[0];
    min2 = a[0];
    for (i = 0; i < size; i++)
    {
        if (min1 > a[i])
        {
            min2 = min1;
            min1 = a[i];
        }
    }
    printf("%d   %d", min1, min2);
}

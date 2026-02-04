#include <stdio.h>
int main()
{
    int a[100];
    int i, b, c, size;
    scanf("%d", &size);
    for (i = 0; i < size; i++)
        scanf("%d", &a[i]);
    printf("enter 1 for left shift and 2 for right shift");
    scanf("%d", &c);
    if (c == 1)
    {
        b = a[0];
        for (i = 0; i < size - 1; i++)
            a[i] = a[i + 1];
        a[i] = b;
        for (i = 0; i < size; i++)
            printf("%d ", a[i]);
    }
    if (c == 2)
    {
        b = a[size - 1];
        for (i = size - 1; i > 0; i++)
            a[i] = a[i - 1];
        a[i] = b;
        for (i = 0; i < size; i++)
            printf("%d ", a[i]);
    }
}

#include <stdio.h>
int main()
{
	int a1[100], a2[100], a3[200];
	int s1, s2, s3;
	int i, j, temp;
	scanf("%d", &s1);
	for (i = 0; i < s1; i++)
		scanf("%d", &a1[i]);
	printf("\n");
	scanf("%d", &s2);
	for (i = 0; i < s2; i++)
		scanf("%d", &a2[i]);
	/*merging */
	s3 = s2 + s1;
	for (i = 0; i < s3; i++)
	{
		if (i < s1)
			a3[i] = a1[i];
		else
			a3[i] = a2[i - s1];
	}
	for (i = 0; i < s3; i++)
		printf("%d ", a3[i]);
	/**sorting*/
	printf("sorted array is: ");
	for (i = 0; i < s3; i++)
	{
		for (j = i + 1; j < s3; j++)
		{
			if (a3[i] > a3[j])
			{
				temp = a3[i];
				a3[i] = a3[j];
				a3[j] = temp;
			}
		}
		printf("\n%d ", a3[i]);
	}
}

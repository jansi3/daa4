#include <stdio.h>
int w[10], x[10];
int n, m;
void sumsubset(int s, int k, int r)
{
    int i;

    x[k] = 1;

    if (s + w[k] == m)
    {
        printf("Subset: ");
        for (i = 1; i <= k; i++)
        {
            if (x[i] == 1)
                printf("%d ", w[i]);
        }
        printf("\n");
    }
    else if (s + w[k] + w[k+1] <= m)
    {
        sumsubset(s + w[k], k + 1, r - w[k]);
    }

    if ((s + r - w[k] >= m) && (s + w[k+1] <= m))
    {
        x[k] = 0;
        sumsubset(s, k + 1, r - w[k]);
    }
}
int main()
{
    int i, sum = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (i = 1; i <= n; i++)
    {
        scanf("%d", &w[i]);
        sum += w[i];
    }
    printf("Enter required sum: ");
    scanf("%d", &m);
    sumsubset(0, 1, sum);
    return 0;
}
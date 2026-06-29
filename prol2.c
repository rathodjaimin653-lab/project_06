#include <stdio.h>

void cube(int *p, int n)
{
    int i, j;

    printf("\nCubes of all elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d\t", (*((p + i * n) + j)) * (*((p + i * n) + j)) * (*((p + i * n) + j)));
        }
        printf("\n");
    }
}

int main()
{
    int a[10][10];
    int n, i, j;

    printf("Enter array's size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    cube(&a[0][0], n);

    return 0;
}
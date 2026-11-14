
#include <stdio.h>

int main()
{
    int n, i, j;
    int min, max, found = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int a[n][n];

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(a[i][j] != 0)
            {
                if(!found)
                {
                    min = max = a[i][j];
                    found = 1;
                }
                else
                {
                    if(a[i][j] < min)
                        min = a[i][j];

                    if(a[i][j] > max)
                        max = a[i][j];
                }
            }
        }
    }

    if(found)
    {
        printf("Lowest edge weight = %d\n", min);
        printf("Highest edge weight = %d\n", max);
    }
    else
    {
        printf("No edges found.\n");
    }

    return 0;
}


#include <stdio.h>

int main()
{
    int n, i, j;
    int degree, min, max;
    int minVertex, maxVertex;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int a[n][n];
    int count[n];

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
        degree = 0;

        for(j = 0; j < n; j++)
        {
            if(a[i][j] != 0)
                degree++;
        }

        count[i] = degree;
    }

    min = max = count[0];
    minVertex = maxVertex = 0;

    for(i = 1; i < n; i++)
    {
        if(count[i] < min)
        {
            min = count[i];
            minVertex = i;
        }

        if(count[i] > max)
        {
            max = count[i];
            maxVertex = i;
        }
    }

    printf("\nVertex with highest connected edges: %d", maxVertex + 1);
    printf("\nNumber of edges: %d", max);

    printf("\n\nVertex with lowest connected edges: %d", minVertex + 1);
    printf("\nNumber of edges: %d\n", min);

    return 0;
}

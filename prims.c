#include <stdio.h>
#define INF 999

int main()
{
    int n, cost[10][10];
    int visited[10] = {0};
    int i, j, edges = 0;
    int min, a = 0, b = 0;
    int total = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
            if(cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    visited[0] = 1;
    printf("Edges in Minimum Spanning Tree:\n");

    while(edges < n - 1)
    {
        min = INF;
        for(i = 0; i < n; i++)
        {
            if(visited[i])
            {
                for(j = 0; j < n; j++)
                {
                    if(!visited[j] && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }
        printf("%d - %d : %d\n", a, b, min);
        total = total + min;
        visited[b] = 1;
        edges++;
    }

    printf("Minimum cost = %d\n", total);
    return 0;
}
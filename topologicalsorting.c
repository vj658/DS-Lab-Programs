#include <stdio.h>
#define MAX 20

int main()
{
    int graph[MAX][MAX];
    int indegree[MAX] = {0};
    int queue[MAX];
    int n, e;
    int i, j, u, v;
    int front = 0, rear = -1;
    int count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter number of edges: ");
    scanf("%d", &e);

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            graph[i][j] = 0;
        }
    }

    printf("Enter edges (u v):\n");
    for(i = 0; i < e; i++)
    {
        scanf("%d %d", &u, &v);
        graph[u][v] = 1;
        indegree[v]++;
    }

    for(i = 0; i < n; i++)
    {
        if(indegree[i] == 0)
        {
            queue[++rear] = i;
        }
    }

    printf("Topological Sorting: ");
    while(front <= rear)
    {
        u = queue[front++];
        printf("%d ", u);
        count++;

        for(v = 0; v < n; v++)
        {
            if(graph[u][v] == 1)
            {
                indegree[v]--;
                if(indegree[v] == 0)
                {
                    queue[++rear] = v;
                }
            }
        }
    }

    if(count != n)
    {
        printf("\nTopological sorting not possible (Cycle exists)");
    }

    return 0;
}
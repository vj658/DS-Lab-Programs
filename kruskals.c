#include <stdio.h>

struct Edge
{
    int src, dest, weight;
};

int parent[20];

int find(int i)
{
    while(parent[i] != i)
    {
        i = parent[i];
    }
    return i;
}

void unionSet(int u, int v)
{
    int a = find(u);
    int b = find(v);
    parent[a] = b;
}

void kruskal(struct Edge edges[], int V, int E)
{
    int i, j, count = 0, total = 0;
    struct Edge temp;

    for(i = 0; i < E-1; i++)
    {
        for(j = 0; j < E-i-1; j++)
        {
            if(edges[j].weight > edges[j+1].weight)
            {
                temp = edges[j];
                edges[j] = edges[j+1];
                edges[j+1] = temp;
            }
        }
    }

    for(i = 0; i < V; i++)
    {
        parent[i] = i;
    }

    printf("Edges in MST:\n");
    for(i = 0; i < E && count < V-1; i++)
    {
        int u = edges[i].src;
        int v = edges[i].dest;
        if(find(u) != find(v))
        {
            printf("%d - %d : %d\n",
                   u, v, edges[i].weight);
            total += edges[i].weight;
            unionSet(u, v);
            count++;
        }
    }

    if(count != V-1)
    {
        printf("MST does not exist\n");
    }
    else
    {
        printf("Minimum cost = %d\n", total);
    }
}

int main()
{
    int V, E, i;
    struct Edge edges[100];

    printf("Enter number of vertices: ");
    scanf("%d", &V);
    printf("Enter number of edges: ");
    scanf("%d", &E);

    if(V < 1 || V > 20 || E < 0 || E > 100)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("Enter source, destination and weight of each edge:\n");
    for(i = 0; i < E; i++)
    {
        scanf("%d %d %d",
              &edges[i].src,
              &edges[i].dest,
              &edges[i].weight);
        if(edges[i].src < 0 || edges[i].src >= V ||
           edges[i].dest < 0 || edges[i].dest >= V)
        {
            printf("Invalid vertex\n");
            return 1;
        }
    }

    kruskal(edges, V, E);
    return 0;
}
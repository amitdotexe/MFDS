#include <stdio.h>

int main()
{
    int graph[5][5] = {
        {0, 10, 0, 30, 100},
        {10, 0, 50, 0, 0},
        {0, 50, 0, 20, 10},
        {30, 0, 20, 0, 60},
        {100, 0, 10, 60, 0}
    };

    int distance[5];
    int visited[5] = {0};

    for (int i = 0; i < 5; i++)
        distance[i] = 9999;

    distance[0] = 0;

    for (int count = 0; count < 4; count++)
    {
        int min = 9999;
        int u;

        // smallest distance
        for (int i = 0; i < 5; i++)
        {
            if (!visited[i] && distance[i] < min)
            {
                min = distance[i];
                u = i;
            }
        }

        visited[u] = 1;

        // Update distances
        for (int v = 0; v < 5; v++)
        {
            if (graph[u][v] != 0 && distance[u] + graph[u][v] < distance[v])
                distance[v] = distance[u] + graph[u][v];
        }
    }

    printf("Vertex\tDistance\n");

    for (int i = 0; i < 5; i++)
        printf("%d\t%d\n", i, distance[i]);

    return 0;
}
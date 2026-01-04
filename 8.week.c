/*
 * STUDENT NAME:  Fatih Selim Zeytin
 * STUDENT NO:    2110213019
 * HOMEWORK:      8.Week Array to Grapth Cluster
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

void dfs(int graph[MAX][MAX], int visited[MAX], int n, int v) {
    visited[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < n; i++) {
        if (graph[v][i] == 1 && !visited[i]) {
            dfs(graph, visited, n, i);
        }
    }
}

void findClusters(int graph[MAX][MAX], int n) {
    int visited[MAX] = {0};
    int clusterCount = 0;

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            clusterCount++;
            printf("Cluster %d: ", clusterCount);
            dfs(graph, visited, n, i);
            printf("\n");
        }
    }
}

int main() {
    int n = 6;
    int graph[MAX][MAX] = {0};
    graph[0][1] = graph[1][0] = 1;
    graph[1][2] = graph[2][1] = 1;
    graph[3][4] = graph[4][3] = 1;
    findClusters(graph, n);

    return 0;
} 


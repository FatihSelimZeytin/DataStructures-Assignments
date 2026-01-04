/*
 * STUDENT NAME:  Fatih Selim Zeytin
 * STUDENT NO:    2110213019
 * HOMEWORK:      9.Week DFS/BFS application
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX 10

void bfs(int adj[MAX][MAX], int n, int start) {
    int visited[MAX] = {0};
    int queue[MAX], front = 0, rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS: ");
    while (front < rear) {
        int v = queue[front++];
        printf("%d ", v);

        for (int i = 0; i < n; i++) {
            if (adj[v][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

void dfsRecursive(int adj[MAX][MAX], int visited[MAX], int n, int v) {
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfsRecursive(adj, visited, n, i);
        }
    }
}

void dfs(int adj[MAX][MAX], int n, int start) {
    int visited[MAX] = {0};
    printf("DFS: ");
    dfsRecursive(adj, visited, n, start);
    printf("\n");
}

int main() {
    int n = 5;
    int adj[MAX][MAX] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 1},
        {1, 0, 0, 0, 0},
        {0, 1, 0, 0, 0},
        {0, 1, 0, 0, 0}
    };
    bfs(adj, n, 0);
    dfs(adj, n, 0);
    return 0;
}

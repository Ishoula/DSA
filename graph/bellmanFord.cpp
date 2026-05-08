//Ishema Shimwa Shoulamite
//Iyoneza Larissa Prisca
//Ishimwe Prince Arnaud


#include <bits/stdc++.h>
using namespace std;

void bellmanFord(int V, int E, int edges[][3], int src) {
    int dist[V];
    for(int i = 0; i < V; i++) dist[i] = INT_MAX;
    dist[src] = 0;

    for(int i = 1; i <= V-1; i++) {
        for(int j = 0; j < E; j++) {
            int u = edges[j][0], v = edges[j][1], w = edges[j][2];
            if(dist[u] != INT_MAX && dist[u] + w < dist[v])
                dist[v] = dist[u] + w;
        }
    }

    for(int j = 0; j < E; j++) {
        int u = edges[j][0], v = edges[j][1], w = edges[j][2];
        if(dist[u] != INT_MAX && dist[u] + w < dist[v]) {
            cout << "Negative weight cycle detected\n";
            return;
        }
    }

    for(int i = 0; i < V; i++)
        cout << "Distance to " << i << ": " << (dist[i] == INT_MAX ? -1 : dist[i]) << "\n";
}

int main() {
    int V = 5, E = 8;
    int edges[8][3] = {
        {0, 1, -1}, {0, 2, 4}, {1, 2, 3}, {1, 3, 2},
        {1, 4, 2}, {3, 2, 5}, {3, 1, 1}, {4, 3, -3}
    };

    bellmanFord(V, E, edges, 0);
    return 0;
}



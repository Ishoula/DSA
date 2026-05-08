//Iyoneza Larissa Prisca
//Ishimwe Prince Arnaud
//Ishema Shimwa Shoulamite

#include <bits/stdc++.h>
#include <climits>
using namespace std;

const int MAX = 10;
const int INF = INT_MAX;

int G[MAX][MAX] = {
    {0, 0, 47, 0, 80, 54, 0, 0},
    {0, 0, 55, 31, 32, 0, 74, 79},
    {47,55, 0, 88, 23, 75, 66, 0},
    {0, 31,88, 0, 0, 74, 0, 29},
    {80,32,23, 0, 0, 0, 93, 0},
    {54,0, 75,74, 0, 0, 0, 0},
    {0, 74,66, 0, 93, 0, 0, 68},
    {0, 79,0, 29, 0, 0, 68, 0}
};

int S[MAX][MAX], n;

int prims() {
    int C[MAX][MAX];
    int u, v, min_dist, dist[MAX], from[MAX];
    int visited[MAX], ne, min_cost;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++) {
            if(G[i][j] == 0)
                C[i][j] = INF;
            else
                C[i][j] = G[i][j];
            S[i][j] = 0;
        }

    int start = 6;

    for(int i = 0; i < n; i++) {
        dist[i] = C[start][i];
        from[i] = start;
        visited[i] = 0;
    }

    dist[start] = 0;
    visited[start] = 1;

    min_cost = 0;
    ne = n - 1;

    while(ne > 0) {

        min_dist = INF;

        for(int i = 0; i < n; i++)
            if(!visited[i] && dist[i] < min_dist) {
                min_dist = dist[i];
                v = i;
            }

        u = from[v];

        S[u][v] = dist[v];
        S[v][u] = dist[v];

        visited[v] = 1;
        ne--;

        for(int i = 0; i < n; i++)
            if(!visited[i] && C[i][v] < dist[i]) {
                dist[i] = C[i][v];
                from[i] = v;
            }

        min_cost += C[u][v];
    }

    return min_cost;
}

int main() {

    n = 8;

    int cost = prims();

    cout << "Spanning Tree Matrix:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            cout << S[i][j] << " ";
        cout << endl;
    }

    cout << "\nMinimum Cost = " << cost << endl;

    return 0;
}


//Ishema Shimwa Shoulamite
//Iyoneza Larissa Prisca
//Ishimwe Prince Arnaud


#include <iostream>
using namespace std;

const int INF = 1e9;

int main() {
    int V;

    
    cout << "Enter number of vertices: ";
    cin >> V;

    int graph[V][V];
    int dist[V][V];

    
    cout << "Enter adjacency matrix (use " << INF << " for INF):\n";
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            cin >> graph[i][j];
        }
    }

    
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            dist[i][j] = graph[i][j];
        }
    }

    
    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {

               
                if (dist[i][k] < INF && dist[k][j] < INF) {
                    if (dist[i][k] + dist[k][j] < dist[i][j]) {
                        dist[i][j] = dist[i][k] + dist[k][j];
                    }
                }

            }
        }
    }

    
    cout << "\nShortest distance matrix:\n";
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (dist[i][j] == INF)
                cout << "INF ";
            else
                cout << dist[i][j] << " ";
        }
        cout << endl;
    }

    
    bool hasNegativeCycle = false;
    for (int i = 0; i < V; i++) {
        if (dist[i][i] < 0) {
            hasNegativeCycle = true;
            break;
        }
    }

    if (hasNegativeCycle)
        cout << "\nGraph contains a NEGATIVE CYCLE!\n";
    else
        cout << "\nNo negative cycle detected.\n";

    return 0;
}
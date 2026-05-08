//Kruskal's MST implementation
#include <iostream>
using namespace std;

struct Edge {
    int u, v, weight;
};

// Function to find parent (Disjoint Set - Union Find)
int findParent(int parent[], int v) {
    if (parent[v] == v)
        return v;
    return findParent(parent, parent[v]);
}

// Function to union two sets
void unionSets(int parent[], int a, int b) {
    a = findParent(parent, a);
    b = findParent(parent, b);
    if (a != b)
        parent[b] = a;
}

// Function to sort edges by weight (simple bubble sort)
void sortEdges(Edge edges[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-1-i; j++) {
            if (edges[j].weight > edges[j+1].weight) {
                Edge temp = edges[j];
                edges[j] = edges[j+1];
                edges[j+1] = temp;
            }
        }
    }
}

int main() {
    int V = 8; // number of vertices
    int E = 16; // number of edges

    Edge edges[] = {
        {1, 6, 54}, {6, 4, 74}, {6, 3, 75}, {1, 3, 47},
        {1, 5, 80}, {3, 5, 23}, {3, 4, 88}, {3, 2, 55},
        {5, 2, 32}, {3, 7, 66}, {2, 7, 74}, {7, 8, 68},
        {4, 8, 29}, {4, 2, 31}, {2, 8, 79}, {5, 7, 93}
    };

    // Initialize parent array
    int parent[V + 1];
    for (int i = 1; i <= V; i++)
        parent[i] = i;

    // Sort edges by weight
    sortEdges(edges, E);

    int mstWeight = 0;
    cout << "Edges in the Minimum Spanning Tree:\n";

    for (int i = 0; i < E; i++) {
        int uParent = findParent(parent, edges[i].u);
        int vParent = findParent(parent, edges[i].v);

        if (uParent != vParent) {
            unionSets(parent, edges[i].u, edges[i].v);
            cout << edges[i].u << " - " << edges[i].v
                 << "  weight = " << edges[i].weight << endl;
            mstWeight += edges[i].weight;
        }
    }

    cout << "\nTotal weight of MST = " << mstWeight << endl;

    return 0;
}

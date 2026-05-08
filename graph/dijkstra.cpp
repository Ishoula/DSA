#include<bits/stdc++.h>
using namespace std;
#define V 5
int findMin(int dist[],bool visited[]){
	int min=INT_MAX, index=-1;
	 
	for(int i=0;i<V ;i++){
		if(!visited[i] && dist[i]<min){
			min=dist[i];
			index=i;
		}
	}
	
	return index;
}

void updateDistance(int u, int graph[V][V], int dist[],bool visited[]){
	
    for(int i=0;i<V;i++){
	    if(!visited[i] && graph[u][i]!=0 && dist[u]+graph[u][i]<dist[i]){
		    dist[i]=dist[u]+ graph[u][i];
	    }
    }
}

void dijkstra(int graph[V][V], int source){
	int dist[V];
	bool visited[V];
	int i;
	
	for(i=0;i<V;i++){
		dist[i]=INT_MAX;
		visited[i]=false;
	}
	
	dist[source]=0;
	
	for(i=0;i<V-1;i++){
		int u=findMin(dist,visited);
		visited[u]=true;
		updateDistance(u,graph,dist,visited);
		
	}
	
	for(int i=0;i<V;i++){
		cout<<i<<"->"<<dist[i]<<endl;
	}
}

int main(){
    int graph[V][V]={
        {0,10,5,0,2},
        {10,0,3,1,0},
        {5,3,0,9,2},
        {0,1,9,0,6},
        {2,0,2,6,0}
    };

    int i;

    for (i = 0; i < V; i++){
        cout << "Shortest distances from node " << i << ":\n";
        dijkstra(graph,i); 
    }

    return 0;
}

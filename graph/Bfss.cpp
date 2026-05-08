#include<bits/stdc++.h>
using namespace std;

int n = 7;
int graph[7][7] = {
        {0, 1, 1, 0, 0, 0, 0},  
        {1, 0, 0, 1, 1, 0, 0},  
        {1, 0, 0, 0, 1, 0, 0},  
        {0, 1, 0, 0, 0, 1, 0},  
        {0, 1, 1, 0, 0, 1, 1},  
        {0, 0, 0, 1, 1, 0, 1},  
        {0, 0, 0, 0, 1, 1, 0}
};

vector<int> visited(n, 0);

void BFS(int start){
    
    queue<int> q;

    visited[start] = 1;
    q.push(start);

    while(!q.empty()){
        int node = q.front();
        q.pop();
        cout << node << endl;
        for(int i = 0; i < n; i++){
            if(graph[node][i] == 1 && visited[i] == 0){
                visited[i] = 1;
                q.push(i);
            }
        }
    }
}

int main(){
    int input;
    cout << "Input the start point of the bfs, the input must be under 7: "; cin >> input;
    BFS(input);
    
    for(int i=0;i<n;i++){
    	if(visited[i]==0){
    		DFS(i);
		}
	}
}

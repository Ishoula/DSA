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

void DFS(int start){
    visited[start] = 1;
    cout << start << endl;

    for(int i = 0; i < n; i++){
        if(graph[start][i] == 1 && visited[i] == 0){
            DFS(i);
        }
    }
}

int main(){
    int input;
    cout << "Input the start point of the dfs, the input must be under 7: "; cin >> input;
    DFS(input % n);
}

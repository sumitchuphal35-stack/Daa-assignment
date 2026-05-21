#include<iostream>
#include<vector>
using namespace std;

bool dfs(int node,int dest,vector<vector<int>>& graph,vector<bool>& visited){
    if(node==dest){
        return true;
    }
    visited[node]=true;
    for(auto neighbour:graph[node]){
        if(!visited[neighbour]){
            if(dfs(neighbour,dest,graph,visited)){
                return true;
            }
        }
    }
    return false;
}

int main(){
    int V,E;
    cin >> V >> E;
    vector<vector<int>> graph(V);
    for(int i=0;i<E;i++){
        int u,v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    vector<bool> visited(V,false);
    int src,dest;
    cin >> src >> dest;
    if(dfs(src,dest,graph,visited)){
        cout << "path exists" << endl;
    }
    else {
        cout << "path doesnt exists" << endl;
    }
    return 0;
}
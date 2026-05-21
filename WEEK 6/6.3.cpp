#include<iostream>
#include<vector>
using namespace std;


bool dfs(int node,vector<vector<int>>& graph,vector<bool>& visited,vector<bool>& recstack){
    visited[node]=true;
    recstack[node]=true;
    for(auto neighbour:graph[node]){
        if(!visited[neighbour]){
            if(dfs(neighbour,graph,visited,recstack)){
                return true;
            }
        }
        else if(recstack[neighbour]){
            return true;
        }
    }
    recstack[node]=false;
    return false;
}

bool hasCycle(int V,vector<vector<int>>& graph){
    vector<bool> visited(V,false);
    vector<bool> recstack(V,false);
    for(int i=0;i<V;i++){
        if(!visited[i]){
            if(dfs(i,graph,visited,recstack)){
                return true;
            }
        }
    }
    return false;
}

int main(){
    int V, E;
    cin >> V >> E;
    vector<vector<int>> graph(V);
    for(int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v); // directed graph
    }
    if(hasCycle(V, graph))
        cout << "Cycle Exists";
    else
        cout << "No Cycle Exists";
    return 0;
}
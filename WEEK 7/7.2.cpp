#include<iostream>
#include<vector>
#include<climits>

using namespace std;

void printpath(int node,vector<int>& parent){
    if(node==-1){
        return ;
    }
    printpath(parent[node],parent);
    cout << node << " ";
}

void bellmanford(int V,vector<vector<int>>& edges,int src){
    vector<int> dist(V,INT_MAX);
    vector<int> parent(V,-1);
    dist[src]=0;
    for(int i=0;V-1;i++){
        for(auto edge:edges){
            int u=edge[0];
            int v=edge[1];
            int w=edge[2];
            if(dist[u]!=INT_MAX && dist[u]+w < dist[v]){
                dist[v]=dist[u]+w;
                parent[v]=w;
            }
        }
    }
    for(auto edge:edges){
        int u=edge[0];
        int v=edge[1];
        int w=edge[2];
        if(dist[u]!=INT_MAX && dist[u]+w<dist[v]){
            cout << "Negative Cycle Weight Exists" << endl;
            return;
        }
    }
    cout << "Shortest distance and path\n";
    for(int i=0;i<V;i++){
        cout << "Node " << i << " Distance = " << dist[i] << endl;
        cout << "Path: ";
        printpath(i,parent);
        cout << endl; 
    }
}

int main(){
    int V,E;
    cin >> V >> E;
    vector<vector<int>> edges;
    for(int i=0;i<E;i++){
        int u,v,w;
        cin >> u >> v >> w;
        edges.push_back({u,v,w});
    }
    int src;
    cin >> src;
    bellmanford(V,edges,src);
    return 0;
}
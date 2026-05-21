#include<iostream>
#include<queue>
#include<vector>
#include<climits>

using namespace std;

void printPath(int node,vector<int>& parent){
    if(node==-1){
        return;
    }
    printPath(parent[node],parent);
    cout << node << " ";
}

void dijkstra(int src,int V,vector<vector<pair<int,int>>>& graph){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    vector<int> dist(V,INT_MAX);
    vector<int> parent(V,-1);
    dist[src]=0;
    pq.push({0,src});
    while(!pq.empty()){
        int d=pq.top().first;
        int node=pq.top().second;
        pq.pop();
        for(auto neighbour:graph[node]){
            int adjnode=neighbour.first;
            int weight=neighbour.second;
            if(dist[node]+weight<dist[adjnode]){
                dist[adjnode]=dist[node]+weight;
                parent[adjnode]=node;
                pq.push({dist[adjnode],adjnode});
            }
        }
    }
    cout << "shortest distance and path from akshay houese:" << endl;
    for(int i = 0; i < V; i++){
        cout << "\nNode " << i << " Distance = " << dist[i] << endl;
        cout << "Path: ";
        printPath(i, parent);
        cout << endl;
    }
}

int main(){
    int V,E;
    cin >> V >> E;
    vector<vector<pair<int,int>>> graph(V);
    for(int i=0;i<E;i++){
        int u,v,w;
        cin >> u >> v >> w;
        graph[u].push_back({v,w});
        graph[v].push_back({u,w});
    }
    int src;
    cin >> src;
    dijkstra(src,V,graph);
    return 0;
}
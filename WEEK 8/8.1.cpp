#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int Prims(int V,vector<vector<pair<int,int>>>& graph){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    vector<bool> visited(V,false);
    int totalcost=0;
    pq.push({0,0});
    while(!pq.empty()){
        int weight=pq.top().first;
        int node=pq.top().second;
        pq.pop();
        if(visited[node]){
            continue;
        }
        visited[node]=true;
        totalcost+=weight;
        for(auto neighbour:graph[node]){
            int adjnode=neighbour.first;
            int edgeweight=neighbour.second;
            if(!visited[adjnode]){
                pq.push({edgeweight,adjnode});
            }
        }
    }
    return totalcost;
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
    int mincost=Prims(V,graph);
    cout << "Minimum Cost = " << mincost << endl;
    return 0;
}

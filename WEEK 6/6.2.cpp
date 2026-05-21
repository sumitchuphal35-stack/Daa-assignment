#include<iostream>
#include<vector>
#include<queue>

using namespace std;

bool isBipartite(int V,vector<vector<int>>& graph){
    vector<int> color(V,-1);
    for(int start=0;start<V;start++){
        if(color[start]==-1){
            queue<int> q;
            q.push(start);
            color[start]=0;
            while(!q.empty()){
                int node=q.front();
                q.pop();
                for(auto neighbour:graph[node]){
                    if(color[neighbour]==-1){
                        color[neighbour]=1-color[node];
                        q.push(neighbour);
                    }
                    else if(color[neighbour]==color[node]){
                        return false;
                    }
                }
            }
        }
    }
    return true;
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
    if(isBipartite(V,graph)){
        cout << "Graph is Bipartite" << endl;
    }
    else{
        cout << "Graph is Not Bipartite" << endl;
    }
    return 0;
}
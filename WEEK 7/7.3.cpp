#include<iostream>
#include<vector>
#include<climits>

using namespace std;

int shortestpath(int V,vector<vector<int>> edges,int src,int dest,int k){
    vector<vector<int>> dp(V,vector<int>(k+1,INT_MAX));
    dp[src][0]=0;
    for(int e=1;e<=k;e++){
        for(auto edge:edges){
            int u=edge[0];
            int v=edge[1];
            int w=edge[2];
            if(dp[u][e-1]!=INT_MAX){
                dp[v][e]=min(dp[v][e],dp[u][e-1]+w);
            }
        }
    }
    return dp[dest][k];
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
    int src,dest,k;
    cin >> src >> dest >> k;
    int ans=shortestpath(V,edges,src,dest,k);
    if(ans==INT_MAX){
        cout << "No Path Exists" << endl;
    }
    else{
        cout << "Shortest Path weight= " << ans << endl;
    }
    return 0;
}
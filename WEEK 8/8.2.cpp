#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

vector<int> parent;

int findparent(int x)
{
    if(parent[x] == x)
        return x;

    return parent[x] = findparent(parent[x]);
}

void unionset(int a, int b)
{
    parent[findparent(a)] = findparent(b);
}


int kruskal(int V,vector<vector<int>>& edges){
    sort(edges.begin(),edges.end(),[](vector<int>& a,vector<int>& b){
        return a[2]<b[2];
    });
    parent.resize(V);
    for(int i=0;i<V;i++){
        parent[i]=i;
    }
    int cost=0;
    for(auto &e:edges){
        int u=e[0];
        int v=e[1];
        int w=e[2];
        if(findparent(u)!=findparent(v)){
            cost+=w;
            unionset(u,v);
        }
    }
    return cost;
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
    cout << kruskal(V,edges);
    return 0;
}
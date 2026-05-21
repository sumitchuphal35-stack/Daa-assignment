#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

void solve(vector<int>& arr,int k){
    unordered_set<int> s;
    for(int x : arr)
        s.insert(x);
    int count = 0;
    for(int x : arr){
        if(s.find(x + k) != s.end()){
            count++;
        }
    }
    cout<<count<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i=0;i<n;i++)
            cin>>arr[i];

        int k;
        cin>>k;
        solve(arr,k);
    }
    return 0;
}
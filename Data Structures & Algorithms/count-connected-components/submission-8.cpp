class Solution {
public:
    void dfs(int node,unordered_map<int,vector<int>>& adj,vector<bool>& 
    visited){
        visited[node]=true;
        for(int neighbour:adj[node]){
            if(visited[neighbour]==false) dfs(neighbour,adj,visited);
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_map<int,vector<int>>adj;
        for(auto e:edges){
            int u=e[0];
            int v=e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
            vector<bool> visited(n,false);
        int count=0;
        for(int i=0;i<n;i++){
            if(visited[i]==false){
                 count++;
                dfs(i,adj,visited);
               
            }
        }
            
        return count;
        

    }
};

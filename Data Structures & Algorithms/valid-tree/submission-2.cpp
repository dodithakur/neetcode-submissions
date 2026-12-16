class Solution {
public:
    void dfs(  int node,  unordered_map<int,vector<int>>adj,vector<int>& visited){
        visited[node]=true;
        for(auto  neighbour:adj[node]){ // like for 0 we have 1,2,3 in adj[node]
            if(visited[neighbour]==false)
            dfs(neighbour,adj,visited);
        }
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        unordered_map<int,vector<int>>adj;
         vector<int> visited(n,false);
        if(edges.size()!=n-1) return false;
        for(auto e:edges){ //auto or vector<vector<int>>
            int u=e[0];
            int v=e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);

            
        }
        dfs(0,adj,visited);
       
        
        for(int i=0;i<n;i++){
            if(visited[i]==false) return false;
        }
        return true;
    }
};

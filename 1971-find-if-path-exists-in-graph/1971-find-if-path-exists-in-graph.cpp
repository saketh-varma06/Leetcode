class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<bool>visited(n,false);
        vector<vector<int>>adjList(n);
        for(int i=0;i<edges.size();i++){
            int src=edges[i][0];
            int dest=edges[i][1];
            adjList[src].push_back(dest);
            adjList[dest].push_back(src);
        }
        return path(visited,adjList,destination,source);
    }   
    bool path(vector<bool>&visited,vector<vector<int>>&edges,int destination,int node){
        if(node==destination)       return true;
        visited[node]=true;
        for(auto neighbour:edges[node]){
            if(!visited[neighbour]){
                if(path(visited,edges,destination,neighbour)){
                    return true;
                }
            }
        }
        return false;
    }
};
class Solution {
public:
void dfs(vector<vector<int>>& adj,int node,vector<bool>& visited,vector<int>& res){
    res.push_back(node);
    visited[node] = true;

    for(int i = 0; i < adj[node].size(); i++){
        int neighbour = adj[node][i];
        if(visited[neighbour] == false){
            dfs(adj,neighbour,visited,res);
        }
    }
}
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        vector<vector<int>> adj(s.size());
        for(int i = 0; i < pairs.size(); i++){
            int start = pairs[i][0];
            int end = pairs[i][1];
            adj[start].push_back(end);
            adj[end].push_back(start);
        }

        vector<bool> visited(s.size(),false);

        for(int i = 0; i < s.size(); i++) {
            if(visited[i] == false) {
                vector<int> res;
                dfs(adj, i, visited, res);

                vector<char> temp;

                for(int j = 0; j < res.size(); j++) {
                    temp.push_back(s[res[j]]);
                }

                sort(res.begin(), res.end());
                sort(temp.begin(), temp.end());

                for(int j = 0; j < res.size(); j++) {
                    s[res[j]] = temp[j];
                }
            }
        }

        return s;


      
    }
};
class Solution {
public:
    bool dfs(vector<int> &color, vector<vector<int>> &graph, int  node, int currentColor){

        color[node] = currentColor;

        for(int i = 0; i < graph[node].size(); i++){
            if(color[graph[node][i]] == -1){
                if(!dfs(color, graph, graph[node][i], 1-currentColor)){
                    return false;
                }
            }
            else if(color[graph[node][i]] == color[node]){
                return false;
            }
        }
        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        int  n = graph.size();
        vector<int> colorCode(n, -1);

        for(int i = 0; i < n; i++){
            if(colorCode[i] == -1){
                if(!dfs(colorCode, graph, i, -1)){
                    return false;
                }
            }
        }

        return true;
    }
};
class Solution {
public:
    int n;
    void dfs(int index, vector<vector<int>>&stones, vector<bool>&visited){
        visited[index] = true;
        
        for(int i = 0; i < n; i++){
            if(visited[i] == true){
                continue;
            }
            //else match karo row ya col
            int r = stones[index][0];
            int c = stones[index][1];
            int cr = stones[i][0];
        
            int cc = stones[i][1];
            //current row and current col
            if(r == cr || c == cc){
                dfs(i, stones, visited);
            }
        }
        
    }
    int removeStones(vector<vector<int>>& stones) {
        n = stones.size();
        // 
        vector<bool> visited(n, false);
        int groups = 0;
        //groups ya to same row wale ho ge ya to same column wale
        for(int i = 0; i < n ; i++){
            //index k leye chala rahe ha q k index ki base pe true ya false ho ga
            if(visited[i]) continue;
            dfs(i, stones, visited);
            groups++;
        }
        return n - groups;
    }
};
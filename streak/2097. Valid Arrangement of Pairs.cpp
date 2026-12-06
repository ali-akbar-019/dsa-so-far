class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        // heirholzer's algorithm use kare ge ham
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree, outdegree;

        for(auto& p: pairs){
            int u = p[0];
            int v = p[1];
            //u -> v
            adj[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }
        //
        // now find the start node
        int startNode = pairs[0][0]; //random value se ese hi intilize karwa rahe ha
        for(auto &it: adj){
            int node = it.first;
            //check its indegree
            if(outdegree[node] - indegree[node] == 1){
                startNode = node;
                break;
            }
        }
        //now simple dfs kar lo
        stack<int> st;
        vector<int> eulerPath;
        st.push(startNode);
        while(!st.empty()){
            int node = st.top();
         
            if(!adj[node].empty()){
                //
                st.push(adj[node].back());
                adj[node].pop_back();
            }else{
                //sare neighbors ho gaye euler me dal do
                eulerPath.push_back(node);
                st.pop(); //pop tab karo jab sare neighbors dal do
            }
        }
        //ab reverse kar lo
        reverse(begin(eulerPath), end(eulerPath));
        vector<vector<int>> result;
        for(int i = 0 ; i < eulerPath.size() - 1; i++){
            result.push_back({eulerPath[i], eulerPath[i + 1]});
        }
        return result;
    }
};
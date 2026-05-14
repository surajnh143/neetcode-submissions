class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        vector<vector<int>> adj(n);
        vector<int> incoming_node(n,0);
        vector<int> ans;
        for(auto it:prerequisites) {
            adj[it[0]].push_back(it[1]);
            incoming_node[it[1]]++;
        }
        queue<int> q;
        for(int i=0;i<n;i++) {
            if(incoming_node[i]==0) {
                q.push(i);
            }
        }
        while(!q.empty()) {
            auto node=q.front();
            q.pop();
            ans.push_back(node);
            for(auto it:adj[node]) {
                incoming_node[it]--;
                if(incoming_node[it]==0) {
                    q.push(it);
                }
            }
        }
        for(int i=0;i<n;i++) {
            if(incoming_node[i]!=0) return {};
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};

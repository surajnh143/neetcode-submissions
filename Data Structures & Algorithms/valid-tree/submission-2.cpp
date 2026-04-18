class Solution {
    class DSU {
        vector<int> parents,size;
        int components;
    public:
        DSU(int n) {
            components=n;
            parents.resize(n);
            size.resize(n,1);
            for(int i=0;i<n;i++) {
                parents[i]=i;
            }
        }
        int find(int u) {
            if(parents[u]!=u)   parents[u]=find(parents[u]);
            return parents[u];
        }
        bool unionBySize(int u, int v) {
            int pu=find(u);
            int pv=find(v);
            if(pu==pv)  return false;
            if(size[pu]>size[pv]) {
                size[pu]+=size[pv];
                parents[pv]=pu;
            }   else {
                size[pv]+=size[pu];
                parents[pu]=pv;
            }
            components--;
            return true;
        }
        int finalComponents() {
            return components;
        }
    };
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        DSU dsu(n);
        for(auto it:edges) {
            if(!dsu.unionBySize(it[0],it[1])) {
                return false;
            }
        }
        return dsu.finalComponents()==1;
    }
};

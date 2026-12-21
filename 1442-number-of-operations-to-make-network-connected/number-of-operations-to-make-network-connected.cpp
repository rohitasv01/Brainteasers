class Solution {
public:
    class DisjointSet
    {
        public:
        vector<int>parent,size;
        DisjointSet(int n)
        {
            parent.resize(n+1);
            size.resize(n+1,1);
            for(int i=0;i<=n;i++)   parent[i]=i;
        }
        int findParent(int node)
        {
            if(parent[node]==node)  return node;
            return parent[node]=findParent(parent[node]);
        }
        void unionBySize(int u, int v)
        {
            int pu=findParent(u);
            int pv=findParent(v);
            if(pu==pv)  return;
            if(size[pu]<size[pv])
            {
                parent[pu]=pv;
                size[pv]+=size[pu];
            }
            else
            {
                parent[pv]=pu;
                size[pu]+=size[pv];
            }
        }
    };
    int makeConnected(int n, vector<vector<int>>& connections) {
        //for all edges- if parent is same redundant ++, connect both u,v then id parent[i]== i-> redundant ++
        DisjointSet ds(n);
        int redundant=0,components=0;
        for(auto ed:connections)
        {
            int u=ed[0];
            int v=ed[1];
            if(ds.findParent(u)==ds.findParent(v))  redundant++;
            ds.unionBySize(u,v);
        }
        for(int i=0;i<n;i++)
        {
            if(ds.parent[i]==i) components++;
        }
        return (redundant >= components-1)  ? components-1 :-1;
    }
};
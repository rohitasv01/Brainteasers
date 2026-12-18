class Solution {
public:
    int reachableNodes(vector<vector<int>>& edges, int maxMoves, int n) {
        vector<vector<pair<int,int>>> adj(n);
        for(auto ed:edges)
        {
            adj[ed[0]].push_back({ed[1],ed[2]+1});
            adj[ed[1]].push_back({ed[0],ed[2]+1});
        }
        vector<int> dist(n,INT_MAX);
        dist[0]=0;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;   //dist,node
        pq.push({0,0});
        while(pq.size())
        {
            auto[d,node]=pq.top();
            pq.pop();
            if(d>dist[node])    continue;
            for(auto [neighbour,weight]:adj[node])
            {
                if(d+weight <dist[neighbour])
                {
                    dist[neighbour]=d+weight;
                    pq.push({dist[neighbour],neighbour});
                }
            }
        }
        int ans=0;
        for(auto d:dist)
        {
            if(d<=maxMoves) ans++;
        }
        for(auto ed:edges)
        {
            int u=ed[0];
            int v=ed[1];
            int count=ed[2];
            int a=max(0,maxMoves-dist[u]);
            int b=max(0,maxMoves-dist[v]);
            ans+=min(count,a+b);
        }
        return ans;
    }
};
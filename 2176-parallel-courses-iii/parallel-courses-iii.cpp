class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<vector<int>> adj(n+1);
        vector<int> indegree(n+1,0);
        for(auto &ed:relations)
        {
            int u=ed[0];
            int v=ed[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        vector<int> cumulTime(time);
        queue<int>q;
        for(int i=1;i<n+1;i++)
        {
            if(indegree[i]==0)  q.push(i);
        }
        while(q.size())
        {
            int node=q.front();
            q.pop();
            for(auto neighbour:adj[node])
            {
                cumulTime[neighbour-1]=max(cumulTime[neighbour-1], cumulTime[node-1]+time[neighbour-1]);
                indegree[neighbour]--;
                if(indegree[neighbour]==0)  q.push(neighbour);
            }
        }
        int maxi=INT_MIN;
        for(auto val:cumulTime)
        {
            maxi=max(maxi,val);
        }
        return maxi;
    }
};
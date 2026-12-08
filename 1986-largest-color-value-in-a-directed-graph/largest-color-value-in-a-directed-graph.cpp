class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n=colors.size();
        vector<vector<int>> adj(n);
        vector<int> indegree(n,0);
        for(auto ed:edges)
        {
            int u=ed[0];
            int v=ed[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        //dp[i][j]-maximun no of color j seen upto node i
        vector<vector<int>> dp(n,vector<int>(26,0));
        int count=0,ans=INT_MIN;
        queue<int>q;
        for(int i=0;i<n;i++)
        {
            if(indegree[i]==0)  q.push(i);
        }
        while(q.size())
        {
            int node=q.front();
            q.pop();
            count++;
            dp[node][colors[node]-'a']++;
            ans=max(ans,dp[node][colors[node]-'a']);
            for(auto neighbour:adj[node])
            {
                for(int i=0;i<26;i++)
                {
                    dp[neighbour][i]=max(dp[neighbour][i],dp[node][i]);
                }
                indegree[neighbour]--;
                if(indegree[neighbour]==0)  q.push(neighbour);
            }
        }
        return count==n ? ans :-1 ;
    } 
};
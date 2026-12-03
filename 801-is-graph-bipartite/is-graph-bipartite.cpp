class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>colour(n,0);
        for(int i=0;i<n;i++)
        {
            if(colour[i]!=0)  continue;
            queue<int>q;
            q.push(i);
            colour[i]=1;
            while(q.size())
            {
                int node=q.front();
                q.pop();
                for(auto neighbour:graph[node])
                {
                    if(colour[neighbour]==colour[node]) return false;
                    if(colour[neighbour]==0)    
                    {
                        colour[neighbour]=-colour[node];
                        q.push(neighbour);
                    }
                }
            }
        }
        return true;
    }
};
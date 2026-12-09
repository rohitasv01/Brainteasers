class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        int n=recipes.size();
        unordered_map<string, vector<string>> adj;
        unordered_map<string,int> indegree;
        for(int i=0;i<n;i++)
        {
            indegree[recipes[i]]=ingredients[i].size();
            for(auto &ing:ingredients[i])
                adj[ing].push_back(recipes[i]);
        }
        queue<string> q;
        for(auto & sup:supplies)
        {
            q.push(sup);
        }
        vector<string> ans;
        while(q.size())
        {
            string curr=q.front();
            q.pop();
            for(auto neighbour:adj[curr])
            {
                indegree[neighbour]--;
                if(indegree[neighbour]==0)
                {
                    ans.push_back(neighbour);
                    q.push(neighbour);
                }
            }
        }
        return ans;
    }
};
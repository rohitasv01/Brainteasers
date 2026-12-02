class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int n=grid.size();
        queue<pair<int,int>>q;
        vector<vector<bool>> visited(n,vector<bool>(n,false));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==1)   
                {
                    q.push({i,j});
                }
            }
        }
        if(q.size()==0 || q.size()==n*n) return -1;
        int dist=-1;
        while(q.size())
        {
            int size=q.size();
            dist++;
            for(int i=0;i<size;i++)
            {
                auto [x,y]=q.front();
                q.pop();
                int dx[4]={0,1,0,-1};
                int dy[4]={1,0,-1,0};
                for(int j=0;j<4;j++)
                {
                    int nx=x+dx[j];
                    int ny=y+dy[j];
                    if(nx>=0 && ny>=0 && nx<n && ny<n && grid[nx][ny]==0 && !visited[nx][ny])
                    {
                        q.push({nx,ny});
                        visited[nx][ny]=true;
                    }
                }
            }
        }
        return dist;
    }
};
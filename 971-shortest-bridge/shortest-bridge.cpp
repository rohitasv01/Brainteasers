class Solution {
public:
    int shortestBridge(vector<vector<int>>& grid) {
        int n=grid.size();
        queue<pair<int,int>>q1;
        queue<pair<int,int>>q2;
        vector<vector<bool>>visited(n,vector<bool>(n,false));
        bool found=false;
        for(int i=0;i<n && !found;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==1)   
                {
                    q1.push({i,j});
                    q2.push({i,j});
                    visited[i][j]=true;
                    found=true;
                    break;
                }
            }
        }
        while(q1.size())
        {
            auto [x,y]=q1.front();
            q1.pop();
            int dx[4]={0,1,0,-1};
            int dy[4]={1,0,-1,0};
            for(int i=0;i<4;i++)
            {
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx>=0 && ny>=0 && nx<n && ny<n && grid[nx][ny]==1 &&!visited[nx][ny])
                {
                    q1.push({nx,ny});
                    q2.push({nx,ny});
                    visited[nx][ny]=true;
                }
            }
        }
        int flips=0;
        while(q2.size())
        {
            int size=q2.size();
            for(int i=0;i<size;i++)
            {
                auto [x,y]=q2.front();
                q2.pop();
                int dx[4]={0,1,0,-1};
                int dy[4]={1,0,-1,0};
                for(int j=0;j<4;j++)
                {
                    int nx=x+dx[j];
                    int ny=y+dy[j];
                    if(nx>=0 && ny>=0 && nx<n && ny<n &&!visited[nx][ny])
                    {  
                        if(grid[nx][ny]==1)  return flips;
                        q2.push({nx,ny});
                        visited[nx][ny]=true;
                    }
                }
            }
            flips++;
        }
        return -1;
    }
};
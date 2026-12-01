class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int fresh=0,time=0;
        queue<pair<int,int>>q;
        int n=grid.size();
        int m=grid[0].size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==2)   q.push({i,j});
                if(grid[i][j]==1)   fresh++;
            }
        }
        while(q.size() && fresh)
        {
            int size=q.size();
            bool rottenThisRound=false;
            for(int i=0;i<size;i++)
            {
                auto[x,y]=q.front();
                q.pop();
                int dx[4]={0,1,0,-1};
                int dy[4]={1,0,-1,0};
                for(int j=0;j<4;j++)
                {
                    int nx=x+dx[j];
                    int ny=y+dy[j];
                    if(nx>=0 && ny>=0 && nx<n && ny<m && grid[nx][ny]==1)
                    {
                        rottenThisRound=true;
                        grid[nx][ny]=2;
                        fresh--;
                        q.push({nx,ny});
                    }
                }
            }
            time++;
        }
        if(fresh>0) return -1;
        return time;
    }
};
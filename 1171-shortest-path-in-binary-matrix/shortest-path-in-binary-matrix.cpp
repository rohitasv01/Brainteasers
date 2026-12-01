class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        if(grid[0][0]!=0 || grid[n-1][n-1]!=0) return -1;
        if(n==1)    return 1;
        queue<pair<int,int>>q;
        vector<vector<bool>> visited(n,vector<bool>(n,false));
        q.push({0,0});
        visited[0][0]=true;
        int length=0;
        while(q.size())
        {
            length++;
            int size=q.size();
            for(int i=0;i<size;i++)
            {
                auto[x,y]=q.front();
                q.pop();
                int dx[8]={0,1,1,1,0,-1,-1,-1};
                int dy[8]={1,1,0,-1,-1,-1,0,1};
                for(int j=0;j<8;j++)
                {
                    int nx=x+dx[j];
                    int ny=y+dy[j];
                    if(nx>=0 && ny>=0 && nx<n && ny<n && grid[nx][ny]==0 && !visited[nx][ny])
                    {
                        q.push({nx,ny});
                        visited[nx][ny]=true;
                        if(nx==n-1 && ny==n-1)  return length+1;
                    }
                }
            }
        }
        return -1;
    }
};
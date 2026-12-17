class Solution {
public:
    int minimumTime(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        if(grid[0][1]>1 && grid[1][0]>1) return -1;
        vector<vector<int>> time(n,vector<int>(m,INT_MAX));
        time[0][0]=0;
        priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> pq;
        //time, x,y
        pq.push({0,0,0});
        while(pq.size())
        {
            auto [t,x,y]=pq.top();
            pq.pop();
            if(x==n-1 && y==m-1) return t;
            if(t>time[x][y]) continue;
            int dx[4]={1,0,-1,0};
            int dy[4]={0,1,0,-1};
            for(int i=0;i<4;i++)
            {
                int nx=x+dx[i];
                int ny=y+dy[i];
                int nextTime;
                if(nx>=0 && ny>=0 && nx<n && ny<m)
                {
                    int nt=grid[nx][ny];
                    if(nt<=t+1)  nextTime=t+1;
                    else
                    {
                        if((nt-t)%2==0) nextTime=nt+1;
                        else nextTime=nt;
                    }
                    if(nextTime<time[nx][ny])  
                    {
                        pq.push({nextTime,nx,ny});
                        time[nx][ny]=nextTime;
                    } 
                } 
            }
        }
        return -1;
    }
};
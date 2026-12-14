class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        //priority queue with effort,x,y. 2d array having effort
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<int>> effort(n,vector<int>(m,INT_MAX));
        effort[0][0]=0;
        priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> pq; //effort, x,y
        pq.push({0,0,0});
        while(pq.size())
        {
            auto[eff,x,y]=pq.top();
            pq.pop();
            if(eff>effort[x][y]) continue;
            int dx[4]={0,1,0,-1};
            int dy[4]={1,0,-1,0};
            for(int i=0;i<4;i++)
            {
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx>=0 && ny>=0 && nx<n && ny<m && (max(eff,abs(heights[nx][ny]-heights[x][y]))) <effort[nx][ny] )
                {
                    effort[nx][ny]=max(eff,abs(heights[nx][ny]-heights[x][y]));
                    pq.push({effort[nx][ny],nx,ny});
                }
            }
        }
        return effort[n-1][m-1];
    }
};
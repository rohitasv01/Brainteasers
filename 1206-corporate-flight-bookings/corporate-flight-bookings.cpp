class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n+1,0);
        for(auto it:bookings)
        {
            int start=it[0];
            int end=it[1];
            int no=it[2];
            ans[start]+=no;
            if(end+1 <n+1)  ans[end+1]-=no;
        }
        for(int i=1;i<n+1;i++)
        {
            ans[i]+=ans[i-1];
        }
        ans.erase(ans.begin());
        return ans;
    }
};
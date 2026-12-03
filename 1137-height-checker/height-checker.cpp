class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int> copy=heights;
        sort(copy.begin(),copy.end());
        int no=0;
        for(int i=0;i<heights.size();i++)
        {
            if(heights[i]!=copy[i]) no++;
        }
        return no;
    }
};
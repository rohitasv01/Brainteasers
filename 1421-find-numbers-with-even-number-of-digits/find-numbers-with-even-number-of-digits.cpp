class Solution {
public:
    int noOfDigits(int num)
    {
        int digits=0;
        while(num>0)
        {
            num/=10;
            digits++;
        }
        return digits;
    }
    int findNumbers(vector<int>& nums) {
        int ans=0;
        for(auto no:nums)
        {
            if(noOfDigits(no)%2==0) ans++;
        }
        return ans;
    }
};
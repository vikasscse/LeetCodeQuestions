class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int index=-1;
        long long sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
        }
        long long temp=0;
        int com=INT_MAX;
        for(int i=0;i<n;i++)
        {
            temp+=nums[i];
            long long avg;
            if(i==n-1)
            avg=(temp/(i+1));
            else
            avg= abs((temp/(i+1))-(sum-temp)/(n-i-1));
            if(com>avg)
            {
                index=i;
                com=avg;
            }   
        }
        return index;
    }
};
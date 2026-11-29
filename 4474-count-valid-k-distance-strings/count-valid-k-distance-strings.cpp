class Solution {
public:
    int countValidStrings(int n, int k) {
        long long ans=1;

        for(int i=0;i<n;i++)
        {
            if(i<k)
            ans=(ans % 1000000007 *26) % 1000000007;
            else
            ans=(ans % 1000000007 *25) % 1000000007;
        }
        return ans;
    }
};
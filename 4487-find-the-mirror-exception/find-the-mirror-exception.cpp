class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>mp;
        for(int i=0;i<nums.size();i++)
        {
            mp.insert(nums[i]);
        }
        int sum=0;
        for(auto x:mp)
        {
            string num=to_string(x);
            reverse(num.begin(),num.end());

            if(mp.count(stoi(num))==0)
            return x;
        }
        return -1;
    }
};
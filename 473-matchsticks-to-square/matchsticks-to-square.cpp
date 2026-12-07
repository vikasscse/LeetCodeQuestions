class Solution {
public:

    bool solve(int i, vector<int>& matchsticks, vector<int>& sides, int target)
    {
        if(i == matchsticks.size())
        {
            return sides[0] == target &&
                   sides[1] == target &&
                   sides[2] == target &&
                   sides[3] == target;
        }

        for(int j = 0; j < 4; j++)
        {
            if(sides[j] + matchsticks[i] <= target)
            {
                sides[j] += matchsticks[i];

                if(solve(i + 1, matchsticks, sides, target))
                    return true;

                sides[j] -= matchsticks[i];
            }

            // Empty sides try karne ki zarurat nahi
            if(sides[j] == 0)
                break;
        }

        return false;
    }

    bool makesquare(vector<int>& matchsticks) {

        int sum = 0;

        for(int x : matchsticks)
            sum += x;

        if(sum % 4 != 0)
            return false;

        int target = sum / 4;

        sort(matchsticks.rbegin(), matchsticks.rend());

        if(matchsticks[0] > target)
            return false;

        vector<int> sides(4, 0);

        return solve(0, matchsticks, sides, target);
    }
};
class Solution {
public:
    int calculateScore(int a, int b) {
        int temp1=a,temp2=b;
        string res1 = "";
        while (a>0) 
        {
            res1+=(a% 2)+ '0'; 
            a/=2;
        }
        reverse(res1.begin(), res1.end());

        string res2 = "";
        while (b>0) 
        {
            res2+=(b% 2)+ '0'; 
            b/=2;
        }
        reverse(res2.begin(), res2.end());

        int count1=0;

        for(int i=0;i<res1.size();i++)
        {
            if(res1[i]=='1')
            count1++;
        }

        int count2=0;
        for(int i=0;i<res2.size();i++)
        {
            if(res2[i]=='1')
            count2++;
        }

        if(count1 >= count2)
        return count1 * count2;

       // if(temp1==0) return 0;
        return count2 / count1;
    }
};
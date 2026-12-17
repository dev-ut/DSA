class Solution {
public:
    int longestSubarray(vector<int>& nums) 
    {
        int n= nums.size();
        int i=0;
        int j=0;
        int flip=0;
        int mxlen=INT_MIN;

        while(j<n)
        {
            if(nums[j]==1) j++;
            else
            {
                if(flip<1)
                {
                    flip++;
                    j++;
                }
                else
                {
                  mxlen=max(mxlen,j-i);
                  while(nums[i]==1)i++;

                  i++;
                  j++;
                }
            }
        }
        mxlen=max(mxlen,j-i);
        return mxlen-1;
    }
};
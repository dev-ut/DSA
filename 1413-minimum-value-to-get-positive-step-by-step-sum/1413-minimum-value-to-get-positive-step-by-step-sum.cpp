class Solution {
public:
    
    int minStartValue(vector<int>& nums) 
    {
        int n = nums.size();

        int stval = 1;

        while(true)
        {
            int sum = stval;
            int i = 0;

            while(i < n)
            {
                sum = sum + nums[i];

                if(sum < 1)
                {
                    break;
                }

                i++;
            }

            if(i == n)
            {
                return stval;
            }

            stval++;
        }

        return stval;
    }
};
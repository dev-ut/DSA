class Solution {
public:
    int pivotIndex(vector<int>& nums) 
    {
         int n = nums.size();

    // Making prefix sum
    vector<long long> ps(n);
    ps[0] = nums[0];

    for(int i = 1; i < n; i++)
    {
        ps[i] = ps[i-1] + nums[i];
    }

    // Making suffix sum
    vector<long long> ss(n);
    ss[n-1] = nums[n-1];

    for(int i = n-2; i >= 0; i--)
    {
        ss[i] = ss[i+1] + nums[i];
    }

    // Finding the smallest equilibrium index
    int minIndx = -1;

    for(int i = 0; i < n; i++)
    {
        long long leftSum = 0;
        long long rightSum = 0;

        if(i > 0)
            leftSum = ps[i-1];

        if(i < n-1)
            rightSum = ss[i+1];

        if(leftSum == rightSum)
        {
            minIndx = i;
            break;
        }
    }

    return minIndx;
    }
};
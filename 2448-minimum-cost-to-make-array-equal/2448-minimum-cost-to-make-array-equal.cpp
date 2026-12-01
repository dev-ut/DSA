class Solution {
public:
typedef long long ll;
ll calc_cost(vector<int>& nums, vector<int>& cost,int target)
{
    ll step=0;
  for(int i=0;i<nums.size();i++)
  {
     step+=(ll) abs(target-nums[i])*cost[i];
  }
  return step;
}
    long long minCost(vector<int>& nums, vector<int>& cost) 
    {
        int left=*min_element(begin(nums),end(nums));
        int right=*max_element(begin(nums),end(nums));
        ll Tmincost=INT_MAX;

        while(left<=right)
        {
            int mid=left+(right-left)/2;
            // we will check the cost to make all elmet equal to mid elment which is actually target 
            ll cost1=calc_cost(nums,cost,mid);
            ll cost2=calc_cost(nums,cost,mid+1);

            Tmincost=min(cost1,cost2);

            if(cost2>cost1)
            {
                right=mid-1;
            }
            else
            {
                left=mid+1;
            }
        }
        return Tmincost==INT_MAX ? 0:Tmincost;
    }
};
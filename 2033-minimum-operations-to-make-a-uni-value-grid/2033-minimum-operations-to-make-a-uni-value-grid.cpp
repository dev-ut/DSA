class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) 
    {
        int m=grid.size();
        int n= grid[0].size();
        int result=0;

        vector<int>v;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                v.push_back(grid[i][j]);
            }
        }
        int L= v.size();
        sort(v.begin(),v.end());
        int target= v[L/2];

        for(int &num :v)
        {
            if(num%x != target%x) return -1;

            result+=abs(target-num)/x;
        }
        return result;
    }
};
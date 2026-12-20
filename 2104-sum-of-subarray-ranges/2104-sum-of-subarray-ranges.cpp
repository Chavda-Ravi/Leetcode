class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for (int i=0;i<nums.size();i++)
        {
           
                int diff =0;
                int mx = INT_MIN;
                int mn = INT_MAX;
                for (int k=i;k<nums.size();k++)
                {
                    mx = max(mx,nums[k]);
                    mn = min(mn,nums[k]);
                    diff= mx-mn;
                    sum += diff;
                }
            
        }
        return sum;
    }
};
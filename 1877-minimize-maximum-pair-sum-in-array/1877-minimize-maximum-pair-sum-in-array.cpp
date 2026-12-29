class Solution {
public:
    int minPairSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int i=0;
        int n=nums.size();
        int j=n-1;
        int res=INT_MIN;
        while(i<j)
        {
            res=max(res,nums[i]+nums[j]);
            i++;
            j--;
        }
        return res;
    }
};
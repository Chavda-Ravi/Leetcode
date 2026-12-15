class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        int n=land.size();
        int m=land[0].size();
        for (int i=0;i<n;i++)
        {
            for (int j=0;j<m;j++)
            {
                if(land[i][j]==1)
                {
                    if((i==0 || land[i-1][j]==0) && (j==0 || land[i][j-1]==0))
                    {
                        int k=i;
                        while( k<n && land[k][j]==1 )
                        {
                            k++;
                        }
                        int l=j;
                        while(l<m && land[i][l]==1 )
                        {
                            l++;
                        }
                        res.push_back({i,j,k-1,l-1});
                    }    
                }
                
            }
        }
        return res;
    }
};
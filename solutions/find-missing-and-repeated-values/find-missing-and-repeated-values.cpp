class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        unordered_set<int>mp;
        vector<int>ans;
        int sum=0;
        int b;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid.size();j++){
                sum+=grid[i][j];
                if (mp.find(grid[i][j])!=mp.end()){
                    ans.push_back(grid[i][j]);
                    
                }
                mp.insert(grid[i][j]);
            }
        }
        // for missing value ::original_sum -a +b= actual_sum
        int n=grid.size();
        // int act_sum=(n*(n+1))/2;
        int act_sum=((n*n)*(n*n+1))/2;
        b=act_sum-sum+ans[0];
        ans.push_back(b);

        return ans;
    }
};
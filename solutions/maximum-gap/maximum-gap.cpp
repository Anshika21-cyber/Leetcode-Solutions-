class Solution {
public:
    int maximumGap(vector<int>& nums) {
        if(nums.size()<2){
            return 0;
        }
        sort(nums.begin(),nums.end());
        vector<int>v;
        for(int i=1;i<nums.size();i++){
            int diff=nums[i]-nums[i-1];
            v.push_back(diff);
        }
        return *max_element(v.begin(),v.end());
    }
};
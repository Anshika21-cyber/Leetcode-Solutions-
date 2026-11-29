class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<< HASH_MAP>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
        // int n=nums.size();
        // unordered_map<int,int>mp;
        // for(int i =0;i<n;i++){
        //     if(mp.find(nums[i])!=mp.end()){
        //         mp[nums[i]]++;
        //     }
        //     if(mp.find(nums[i])==mp.end()){
        //         mp[nums[i]]=1;
        //     }
        // }

        // for (int i=0;i<nums.size();i++){
        //     if (mp[nums[i]]>(n/2)){
        //         return nums[i];
        //     }

        // }
        
        // return 0;

        // <<<<<<<<<<<<<<<<<<<<<<<<MOORE'S ELEMENT>>>>>>>>>>>>>>>>>>>>>>>>
        int freq=0,ans=nums[0];
        for (int i=0;i<nums.size();i++){
            if(freq==0){
                ans=nums[i];
            }

            if(ans==nums[i]) freq++;
            else freq--;
        }

        int count=0;
        for (int val:nums){
            if(val==ans) count ++;
        }
        if (count>(nums.size()/2)) return ans;
        else return -1;


        
    return 0;

    }
};
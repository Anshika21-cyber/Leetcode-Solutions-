class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // brute force 
        
        // // int n=nums.size()/(nums[0].size());
        // int sum=0;
        // int count=0;
        // for(int i=0;i<nums.size();i++){
        //     for(int j=i;j<nums.size();j++){
        //         sum+=nums[j];
        //         if(sum==k){
        //             count++;
        //         }
        //     }
        //     sum=0;
            

        // }
        // return count;




    //  Prefix sum...........................
        int n=nums.size();
        vector<int>pref_sum(n,0);
        pref_sum[0]=nums[0];
        for(int i=1;i<n;i++){
            pref_sum[i]=pref_sum[i-1]+nums[i];
        }
        
        int count =0;
        unordered_map<int,int>mp;
        for(int j=0;j<n;j++){
            if (pref_sum[j]==k) count++;

            int val=pref_sum[j]-k;
            if (mp.find(val)!=mp.end()){
                count +=mp[val];
            }

            if (mp.find(pref_sum[j])==mp.end()){
                mp[pref_sum[j]]=0;
            }
            mp[pref_sum[j]]++;

        }
        return count;

    }
};
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target){
        vector<int>ans;
        
        unordered_map<int,int> mp;
        // mp[0]=0;
        for(int i=0;i<nums.size();i++){
            int rem=target-nums[i];
            if(mp.find(rem)!=mp.end()){
                ans.push_back(mp[rem]),ans.push_back(i); break;
            }
            mp[nums[i]]=i;//mp[3]=0;
        }
        return ans;
    }
};

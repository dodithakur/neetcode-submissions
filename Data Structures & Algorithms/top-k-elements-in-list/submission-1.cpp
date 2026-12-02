class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i:nums){
            mp[i]++;
        }
        vector<vector<int>> bucket(nums.size()+1);
        for(auto it: mp){
            int element=it.first;
            int freq=it.second;
            bucket[freq].push_back(element);
            // we must not use bucket[freq]=element
        }

        vector<int> ans;
        for(int i=bucket.size()-1;i>=1.;i--){
            for(int num:bucket[i]){ // or int num=0;num<bucket[i].length;num++
                     if(ans.size()==k) break;
                    ans.push_back(num);
                    
            }
            
        }
        return ans;
    }
};

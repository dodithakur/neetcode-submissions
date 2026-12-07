class Solution {
public:
    vector<int> twoSum(vector<int>& a, int target){
        unordered_map<int ,int> mp;
        vector<int> ans;
        for(int i=0;i<a.size();i++){

            int rem=target-a[i];
            if(mp.find(rem)!=mp.end()){
                ans.push_back(mp[rem]);
                ans.push_back(i);
            }
            mp[a[i]]=i;
        }
        return ans;
    }
};

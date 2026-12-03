class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        int n=nums.size();int c=0,mc=0;
        
        unordered_set<int> st;
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }
        for(int i=0;i<n;i++){
            if(st.find(nums[i]-1)==st.end()){
                int curr=nums[i];
                c++;
                while(st.find(curr+1)!=st.end()){
                    curr++;c++;
                   
                }
                        mc=max(mc,c);  c=0;  
            }
       
          
           
        }
        return mc;
    }
};

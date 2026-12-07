class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& a) {
         vector<vector<int>> ans;
         sort(a.begin(),a.end());

        for(int i=0;i<a.size();i++){
            
            if(i>0 && a[i]==a[i-1]) continue;
            int l=i+1,r=a.size()-1;
            while(l<r){
                long long sum=a[l]+a[r]+a[i];
                if(sum==0) {
                    ans.push_back({a[i],a[l],a[r]});
                    l++;r--;
                    while(l<r && a[l]==a[l-1]) l++;
                    while(l<r && a[r]==a[r+1]) r--;
                }
                else if(sum<0) l++;
                else r--;
            }
           
        }
         return ans;
    }
};

class Solution {
public:
    int maxProfit(vector<int>& a) {
        int MP=0;int maxi=0;
        int profit=0;
        for(int i=a.size()-1;i>=0;i--){
            if(a[i]>maxi) maxi=a[i];
            profit=maxi-a[i];
             MP= max(MP,profit);
        }
        return MP;
    }
};

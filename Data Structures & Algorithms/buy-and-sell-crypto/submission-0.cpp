class Solution {
public:
    int maxProfit(vector<int>& a) {
        int MP=0;int max=0;
        int profit=0;
        for(int i=a.size()-1;i>=0;i--){
            if(a[i]>max) max=a[i];
            profit=max-a[i];
            MP= (MP>profit)? MP: profit;
        }
        return MP;
    }
};

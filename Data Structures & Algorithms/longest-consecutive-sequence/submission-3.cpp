class Solution {
public:
    int longestConsecutive(vector<int>& a) {
        unordered_set<int>st;int c=0,maxi=0;
        int n=a.size();
        for(int i=0;i<a.size();i++){
            st.insert(a[i]);
        }
            for(int i=0;i<n;i++){
            if(st.find(a[i]-1)==st.end()){
                    int x=a[i];c=0;
                while(st.find(x)!=st.end()){
                    c++;
                    maxi=max(maxi,c);
                    x++;
                }
            
            }
            
        }
        return maxi;
    }
};

class Solution {
public:

    string encode(vector<string>& s) {
        string ans="";
        for(int i=0;i<s.size();i++){
            ans+=to_string(s[i].size())+"#"+s[i];
            
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        int i=0;
        while(i<s.size()){
            int j=i;
            while(s[j]!='#'){
               j++;
            }
            int len=stoi(s.substr(i,j-i));
            string word=s.substr(j+1,len);
            i=len+1+j;
            ans.push_back(word);
        }
        return ans;
    }
};

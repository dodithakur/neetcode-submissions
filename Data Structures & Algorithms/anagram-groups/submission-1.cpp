class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& s) {
        vector<vector<string>> ans;
        map<vector<int>,vector<string>> mp;
        for(int i=0;i<s.size();i++){
             vector<int> freq(26,0);
            for(int j=0;j<s[i].size();j++){
                 freq[s[i][j]-'a']++;
            }
            mp[freq].push_back(s[i]);
        }
        for(auto it:mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};
















































    // unordered_map<string, vector<string>> res;
    //     for (const auto& s : strs) {
    //         vector<int> count(26, 0);
    //         for (char c : s) {
    //             count[c - 'a']++;
    //         }
    //         string key = to_string(count[0]);
    //         for (int i = 1; i < 26; ++i) {
    //             key += ',' + to_string(count[i]);
    //         }
    //         res[key].push_back(s);
    //     }
    //     vector<vector<string>> result;
    //     for (const auto& pair : res) {
    //         result.push_back(pair.second);
    //     }
    //     return result;
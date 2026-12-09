class Solution {
public:
 
    string encode(vector<string>& s) {
        string ans;
        for(int i=0;i<s.size();i++){
            ans+=to_string(s[i].size())+'#'+s[i];
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string>ans;int i=0;
        while( i<s.size()){
            int len=0;
            while(s[i]!='#'){
                len=len*10+(s[i]-'0');
                i++;
            }
            i++;// before this line i was at #
            int c=0;string a;int j=i;
            while(c<len){
                a+=s[j];
                c++;j++;
            }
            i=j;
            ans.push_back(a);
        }
        return ans;
    }
};

// class Codec {
// public:
//     string encode(vector<string>& strs) {
//         string ans = "";

//         for (int i = 0; i < strs.size(); i++) {
//             ans += to_string(strs[i].size()) + "#" + strs[i];  // Add length + delimiter + word
//         }

//         return ans;
//     }

//     vector<string> decode(string s) {
//         vector<string> ans;
//         int i = 0;

//         while (i < s.size()) {
//             int j = i;

//             while (s[j] != '#') {
//                 j++;                        // Find delimiter
//             }
//             int len = stoi(s.substr(i, j-i)); // Get word length
//             string word = s.substr(j+1, len); // Extract word
//             ans.push_back(word);               // Store word
//             i = j + 1 + len;                   // Move to next word
//         }
//         return ans;
//     }
// };

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> row[9]; // vector of set 
        unordered_set<char> col[9];
        unordered_set<char> box[9];

        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                char num=board[i][j];
                if(num=='.') continue;
                int boxnumber=(i/3)*3 +(j/3);
                if(row[i].find(num)!=row[i].end() || col[j].find(num)!=col[j].end() || 
                box[boxnumber].find(num)!=box[boxnumber].end() ) return false;

                row[i].insert(num);
                col[j].insert(num);
                box[boxnumber].insert(num);
            }
        }
        return true;

    }
};

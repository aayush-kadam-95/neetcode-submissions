class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int row[9]={0};
        int column[9]={0};
        int box[9]={0};
        for (int r=0; r<9; r++){
            for (int c=0; c<9; c++){
                char ch=board[r][c];
                if(ch=='.') continue;
                int bit= 1<<(ch-'1');
                int b=(r/3)*3+(c/3);
                if((row[r]&bit)||(column[c]&bit)||(box[b]&bit)){
                    return false;
                }
                row[r]|=bit;
                column[c]|=bit;
                box[b]|=bit;
            }
        }
        return true;
    }
};

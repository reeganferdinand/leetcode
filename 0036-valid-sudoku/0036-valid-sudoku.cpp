class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        // Row check

        for(int i=0; i<9; i++)
        {
            map<char,int> mpp;

            for(int j=0; j<9; j++)
            {
                if(board[i][j] == '.') continue;

                if(mpp.find(board[i][j]) != mpp.end())
                    return false;

                mpp[board[i][j]]++;
            }
        }

        // Column check

        for(int i=0; i<9; i++)
        {
            map<char,int> mpp;

            for(int j=0; j<9; j++)
            {
                if(board[j][i] == '.') continue;

                if(mpp.find(board[j][i]) != mpp.end())
                    return false;

                mpp[board[j][i]]++;
            }
        }

        // Sub-box check

        map<pair<int,int>, map<char,int>> mpp;

        for(int i=0; i<9; i++)
        {
            for(int j=0; j<9; j++)
            {
                if(board[i][j] == '.') continue;

                if(mpp[{i/3,j/3}].find(board[i][j]) != mpp[{i/3,j/3}].end())
                    return false;

                mpp[{i/3,j/3}][board[i][j]]++;
            }
        }

        return true;
    }
};
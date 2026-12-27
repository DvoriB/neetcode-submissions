class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> hash_i(9); 
        vector<unordered_set<char>> hash_j(9); 
        vector<unordered_set<char>> hash_r(9);

        for(int i = 0;i<9;i++)
        {
            for (int j = 0;j<9;j++)
            {
                char c = board[i][j];
                int box = (i / 3) * 3 + j / 3;
                if(c=='.')
                    continue;
                if(hash_i[i].count(c) || hash_j[j].count(c)|| hash_r[box].count(c))
                    return false;
                hash_i[i].insert(c);
                hash_j[j].insert(c);
                hash_r[box].insert(c);
            }
        }
        return true;
        
    }
};

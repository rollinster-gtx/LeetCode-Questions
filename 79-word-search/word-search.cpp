class Solution {
public:
    bool solve(int i,int j,int index,vector<vector<char>>&board,string &word){
        if(index==word.size()){
            return true;
        }
        if(i<0||j<0||i>=board.size()||j>=board[0].size()){
            return false;
        }
        if(board[i][j]!=word[index]){
            return false;
        }
        char ch=board[i][j];
        board[i][j]='#';
        
        bool up=solve(i-1,j,index+1,board,word);
        bool down=solve(i+1,j,index+1,board,word);
        bool right=solve(i,j+1,index+1,board,word);
        bool left=solve(i,j-1,index+1,board,word);

        board[i][j]=ch;
        return up||down||left||right;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]==word[0]){
                    if(solve(i,j,0,board,word)){
                        return true;
                    }  
                }
            }
        }
        return false;

    }
};
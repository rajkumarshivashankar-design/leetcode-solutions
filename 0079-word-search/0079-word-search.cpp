class Solution {
public:
    vector<vector<bool>>visited;
    int n,m;
    int dr[4]={-1,1,0,0};
    int dc[4]={0,0,-1,1};

    bool dfs(vector<vector<char>>& board,string word,int r,int c,int idx){
        if(r<0 || c<0 || r>=n || c>=m)return false;
        if(visited[r][c])return false;
        if(board[r][c]!=word[idx])return false;
        if(idx==word.size()-1)return true;
        visited[r][c]=true;
        for(int i=0;i<4;i++){
            int nr=r+dr[i];
            int nc=c+dc[i];
            if(dfs(board,word,nr,nc,idx+1)){
                visited[r][c]=false;
                return true;
            }
        }
        visited[r][c]=false;
        return false;
    }
 
    bool exist(vector<vector<char>>& board, string word) {
        n=board.size();
        m=board[0].size();
        visited.assign(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]==word[0]){
                    if(dfs(board,word,i,j,0))
                    return true;
                }
            }
        }
        return false;
    }
};
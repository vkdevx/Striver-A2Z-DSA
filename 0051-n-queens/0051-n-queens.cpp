class Solution {
public:
    bool isSafe(vector<string>& board,  int row , int col , int n){
        for(int i = col-1 ; i >=0  ; i--){
           
            if(board[row][i] != '.') return false;

        }
        int a = row-1 ;
        int b = col -1 ;
        while( a >= 0 && b >= 0 ){
           if(board[a][b] != '.') {return false ;}
           a-- ;
           b-- ;
            
        }
        
        int c = row+1 ;
        int d =col-1;
        while( c < n && d >= 0){
           if(board[c][d] != '.') {return false ;}
           c++ ;
           d-- ;
            
        }
        

        

        return true;
    }
    void solve( vector<string >& board , int n , int col , vector<vector<string>>& ans  ){
        if( col == n ) {
         ans.push_back(board) ;
         return ;
        }
       for(int i = 0 ; i < n ; i++) {
        if(board[i][col] == '.'){
            if(isSafe(board , i , col , n)){
                board[i][col] = 'Q';
               solve(board , n , col+1 , ans );
                board[i][col]= '.';
            }
        }
        
       }

    }
    vector<vector<string> > solveNQueens(int n) {
        vector<string> board(n);
        vector< vector<string>> ans;
        string s(n ,'.');
        for(int i = 0 ; i < n ; i++){
            board[i] = s;
        }
        solve(board , n , 0 , ans);
        return ans ;
    }
};
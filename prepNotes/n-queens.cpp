#include <iostream>
#include <vector>
using namespace std;

// function to check whether placing a queen is safe
bool isSafe(vector<string>& board, int row, int col, int n){
    // check same columns

    for(int i=0;i<row;i++){
        if(board[i][col]=='Q'){
            return false;
        }
    }
    // check upper-left-diagonal
    int i=row-1;
    int j=col-1;

    while(i>=0&& j>=0){
        if(board[i][j]=='Q'){
            
            return false;
        }
        i--;
        j--;
    }
//check upper-right-diagonal
i=row-1;
j=col+1;
 while(i>=0&& j<n){
    if(board[i][j]=='Q'){
        return false;
    }
    i--;
    j++;
 }
 return true;
}

// Recursive function to solve n-queens
void solve(vector<string>& board, int row, int n, vector<vector<string>>& ans){
    // base case is that all N queens are placed on the board
    if(row==n){
        ans.push_back(board);
        return;
    }
    // try placing queen in every column
    for(int col=0;col<n;col++){
        //check whether the queen u r placing at is safe huh???

        if(isSafe(board,row,col,n)){
            // queen ko place krdo
            board[row][col]='Q';

            // go to next row
            solve(board,row+1,n,ans);

            // do backtracking {remove the queen if all the n queens are not placed on the correct place they are supposed to be}
            board[row][col]='.';
        }
    }
}

// n-queens function
vector<vector<string>> solveNQueens(int n){
    vector<vector<string>>ans;

    //craete empty N*N chessboard

    vector<string >board(n,string(n,'.'));

    //start solving from the row 0
    solve(board,0,n,ans);
    return ans;
}
// main function
int main(){
    int n;
    cin>>n;

    if(n<=0){
        return 0;
    }
    vector<vector<string>>ans = solveNQueens(n);
    cout<<ans.size()<<endl;

    //print all solutions
    int count =1;
    for(auto board: ans){
        count++;
         for(auto row:board){
            cout<<row;
         }
    }

    
    return 0;
}
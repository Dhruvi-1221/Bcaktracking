#include<stdio.h>
int n;


int issafe(int row,int column,int *board){
    for(int i=0;i<row;i++){
        if(board[i]==column)
        return 0;
    }
    for(int i=row-1,j=column-1;i>=0 && j>=0;i--,j--){
        if(board[i]==j)
        return 0;
    }
    for(int i=row-1,j=column+1;i>=0 && j<n;i--,j++){
        if(board[i]==j)
        return 0;
    }
    return 1;
}

void print(int *board){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(board[i]==j){
                printf("Q ");
            }
            else{
                printf(". ");
            }
        }
        printf("\n");
    }
}

void solve(int row ,int *board){
    if(row==n){
        print(board);
        printf("\n");
        return ;
    }
    for(int col=0;col<n;col++){
        if(issafe(row,col,board)){
            board[row]=col;
            solve(row+1,board);
            board[row]=-1;
        }
    }
}

int main(){
    
    printf("Enter the size of Board:");
    scanf("%d",&n);
    if (n==2 || n==3){
        printf("No Solution exist\n");
        return 1;
    }
    int board[n];
    for (int i=0;i<n;i++){
        board[i]=-1;
    }
    solve(0,board);
    return 0;
}

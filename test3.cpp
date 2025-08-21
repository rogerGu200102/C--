#include <stdio.h>
#define M 10
#define N 5

int main(){
    
    int dp[M][M]={0};
    for( int i=0;i<M;i++){
        dp[i][0]=1;
        dp[i][M-1]=1;
    }
    for(int i=2;i<M;i++){
        for( int j=1;j<M-1;j++){
            dp[i][j]=dp[i-1][j-1]+dp[i-1][j];
        }
    }
    printf("%d",dp[M-1][N-1]);

}
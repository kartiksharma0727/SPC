#include <stdio.h>
int main(){
    int n,start,end,k,flag=0;
    scanf("%d %d",&start,&end);
    for(int i=start;i<=end;i++){
        for(int j=2;j<i;j++){
            if(i<2){
                continue;
            }
            flag = 0;
            if(i%j==0){
                flag = 1;
                break;
            }
        }
        if(flag==0){
            printf("%d",i);
        }
    }
}
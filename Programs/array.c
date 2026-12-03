#include <stdio.h>
int main(){
    int myarray[]={2,4,5,7,8,9,34,340,34,23,4,45,32,4};
    int length=sizeof(myarray)/sizeof(myarray[0]);
    int max=myarray[0];
    for(int i=0;i<=length;i++){
        if(max<myarray[i]){
            max=myarray[i];
        }
    }
    printf("%d\n",max);
    int min=myarray[0];
    for(int i=0;i<length;i++){
        if(min>myarray[i]){
            min=myarray[i];
        }
    }
    printf("%d",min);
}
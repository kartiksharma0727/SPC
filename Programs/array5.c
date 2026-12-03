#include <stdio.h>
int main(){
    int myarray[100]={1,2,3,3,4,5,6,7,8,9,45,67,89,34,56};
    int i,temp;
    int length = sizeof(myarray)/sizeof(myarray[0]);
    printf("\n========================\n");
    for(i=0;i<length;i++){
        for(int j=0;j<length;j++){
            if(myarray[i]>myarray[j]){
                temp=myarray[i];
                myarray[i]=myarray[j];
                myarray[j]=temp;
            }
        }
    }
}
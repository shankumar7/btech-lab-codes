#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main(){
    int n,i,awt=0,atat=0;
    printf("Enter No.of Processes: ");
    Scanf("%d",&n);
    int b[n],wt[n],tat[n];
    for(i=0;i<n;i++){
        printf("Enter Burst Time for Process %d : ",i+1);
        scanf("%d",&b[i]);
        if(i==n-1) printf("\n");
    }
    for(i=0;i<n;i++){
        wt[i]=b[n]+awt;
        
    }

    return 0;
}
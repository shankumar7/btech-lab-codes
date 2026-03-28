#include<stdio.h>
#include<fcntl.h>

int main(){
    int n,i;
    float awt=0,atat=0;
    printf("Enter No.of Processes: ");
    scanf("%d",&n);
    int b[n],wt[n],tat[n];
    for(i=0;i<n;i++){
        printf("Enter Burst Time for Process %d : ",i+1);
        scanf("%d",&b[i]);
        if(i==n-1) printf("\n");
    }
    wt[0]=0;
    tat[0]=b[0];
    for(i=1;i<n;i++){
        wt[i]=wt[i-1]+b[i-1];
        tat[i]=wt[i]+b[i];
    }
    for(i=0;i<n;i++){
        awt+=wt[i];
        atat+=tat[i];
    }
    printf("PROCESS\tBT\tWT\tTAT\n");
    for(i=0;i<n;i++){
        printf("P%d\t%d\t%d\t%d\n",i+1,b[i],wt[i],tat[i]);
    }
    printf("The Average Waiting time: %f\n",awt/n);
    printf("The Average Turn Around time: %f\n",atat/n);
    return 0;
}
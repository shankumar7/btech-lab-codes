#include<stdio.h>
#include<fcntl.h>

int main(){
    int n,i;
    float awt=0,atat=0;
    printf("Enter No.of Processes: ");
    scanf("%d",&n);
    int b[n],wt[n],tat[n],pr[n];
    for(i=0;i<n;i++){
        printf("Enter Burst Time and priority for Process %d : ",i+1);
        scanf("%d %d",&b[i],&pr[i]);
    }
    //change happens from here
    int p[n];
    for(int i=0;i<n;i++){
        p[i]=i+1;
    }
    for(i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(pr[i]>pr[j]){
                int temp=pr[i];
                pr[i]=pr[j];
                pr[j]=temp;
                temp=b[i];
                b[i]=b[j];
                b[j]=temp;
                temp=p[i];
                p[i]=p[j];
                p[j]=temp;
            }
        }
    }
    // to here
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
        printf("P%d\t%d\t%d\t%d\n",p[i],b[i],wt[i],tat[i]);
    }
    printf("The Average Waiting time: %f\n",awt/n);
    printf("The Average Turn Around time: %f\n",atat/n);
    return 0;
}
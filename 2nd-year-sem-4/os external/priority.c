#include<stdio.h>
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main() {
    int n,i,j;
    float awt=0,atat=0;
    printf("Enter no.of processes: ");
    scanf("%d",&n);
    int bt[n],wt[n],tat[n],pri[n],p[n];
    wt[0]=0;
    
    for(i=0;i<n;i++){
        printf("Enter Burst Time and priority for the Processes[%d]: ",i);
        scanf("%d %d",&bt[i],&pri[i]);
        p[i]=i;
    }
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(pri[i]>pri[j]){
                swap(&p[i],&p[j]);
                swap(&bt[i],&bt[j]);
                swap(&pri[i],&pri[j]);
            }
        }
    }
    for(i=0;i<n;i++){
        if(i>0) wt[i]=wt[i-1]+bt[i-1];
        tat[i]=wt[i]+bt[i];
        awt+=wt[i];
        atat+=tat[i];
    }
    printf("\nPRIORITY\tPROCESS\tBURST-TIME\tWAITING-TIME\tTURN-AROUND-TIME\n");
    for(i=0;i<n;i++){
        printf("%d\tp[%d]\t%d\t\t%d\t\t%d\n",pri[i],p[i],bt[i],wt[i],tat[i]);
    }
    printf("The Waiting average time is: %f\n",awt/n);
    printf("The Average Turn Aroundtime is : %f\n",atat/n);
    return 0;
}
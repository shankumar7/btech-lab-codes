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
    int bt[n],wt[n],tat[n],p[n];
    wt[0]=0;
    printf("Enter Burst Time for the Processes:\n");
    for(i=0;i<n;i++){
        printf("P[%d]: ",i);
        scanf("%d",&bt[i]);
        p[i]=i;
    }
    for(i=0;i<n;i++){
        for(j=i;j<n;j++){
            if(bt[i]>bt[j]){
                swap(&bt[i],&bt[j]);
                swap(&p[i],&p[j]);
            }
        }
    }
    for(i=0;i<n;i++){
        if(i>0) wt[i]=wt[i-1]+bt[i-1];
        tat[i]=wt[i]+bt[i];
        awt+=wt[i];
        atat+=tat[i];
    }
    printf("\nPROCESS\tBURST-TIME\tWAITING-TIME\tTURN-AROUND-TIME\n");
    for(i=0;i<n;i++){
        printf("p[%d]\t%d\t\t%d\t\t%d\n",p[i],bt[i],wt[i],tat[i]);
    }
    printf("The Waiting average time is: %f\n",awt/n);
    printf("The Average Turn Aroundtime is : %f\n",atat/n);
    return 0;
}
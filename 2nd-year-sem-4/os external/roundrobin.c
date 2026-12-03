#include<stdio.h>
int main() {
    int n,i,j,temp=0;
    float awt=0,atat=0;
    printf("Enter no.of processes: ");
    scanf("%d",&n);
    int bt[n],wt[n],tat[n],t,ct[n];
    printf("Enter Time Quantum: ");
    scanf("%d", &t);
    printf("Enter Burst Time for the Processes:\n");
    for(i=0;i<n;i++){
        printf("P[%d]: ",i);
        scanf("%d",&bt[i]);
        ct[i]=bt[i];
    }
int done;
do{
    done =1;
        for(j=0;j<n;j++){
            if(ct[j]!=0){
                done=0;
                if(ct[j]<=t){
                    temp+=ct[j];
                    tat[j]=temp;
                    ct[j]=0;
                }
                else{
                    ct[j]-=t;
                    temp+=t;
                }
            }
        }
    }while(done==0);
    for(i=0;i<n;i++){
        wt[i]=tat[i]-bt[i];
        awt+=wt[i];
        atat+=tat[i];
    }
    printf("\nPROCESS\tBURST-TIME\tWAITING-TIME\tTURN-AROUND-TIME\n");
    for(i=0;i<n;i++){
        printf("p[%d]\t%d\t\t%d\t\t%d\n",i,bt[i],wt[i],tat[i]);
    }
    printf("The Waiting average time is: %f\n",awt/n);
    printf("The Average Turn Aroundtime is : %f\n",atat/n);
    return 0;
}
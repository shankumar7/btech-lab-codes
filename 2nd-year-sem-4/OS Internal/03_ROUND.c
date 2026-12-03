#include<stdio.h>

int main(){
    int n,i;
    float awt=0,atat=0;
    int t,temp=0; //change 1 from fcfs
    printf("Enter time Quantum: ");
    scanf("%d",&t); //change 2
    printf("Enter No.of Processes: ");
    scanf("%d",&n);
    int b[n],bu[n],wt[n],tat[n],max=0;;
    for(i=0;i<n;i++){
        printf("Enter Burst Time for Process %d : ",i+1);
        scanf("%d",&b[i]);
        bu[i]=b[i]; //change 3 from fcfs
        if(max<bu[i]) max=bu[i];
    }
    for(int j=0;j<(max/t)+1;j++){
    for(int i=0;i<n;i++){
        if(bu[i]!=0){
            if(bu[i]<=t){
                tat[i]=temp+bu[i];
                temp+=bu[i];
                bu[i]=0;
            }else{
                bu[i]-=t;
                temp+=t;
            }
        }
    }
}
    for(i=0;i<n;i++){
        wt[i]=tat[i]-b[i];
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
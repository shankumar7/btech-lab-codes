#include<stdio.h>
int main(){
    int i,j,k,n,r=3;
    printf("Entre no of process: ");
    scanf("%d",&n);
    int avail[3]={3,3,2},alloc[n][r],max[n][r],need[n][r];
    int f[5]={0},ind=0,ans[5];
    for(i=0;i<n;i++){
        printf("Enter alloc for Process P%d",i);
        for(j=0;j<3;j++){
            scanf("%d",&alloc[i][j]);
        }
    }
      for(i=0;i<n;i++){
        printf("Enter max for Process P%d",i);
        for(j=0;j<3;j++){
            scanf("%d",&max[i][j]);
        }
    }
      for(i=0;i<n;i++){
        for(j=0;j<3;j++){
            need[i][j]=max[i][j]-alloc[i][j];
        }
    }
    for(k=0;k<n;k++){
        for(i=0;i<n;i++){
            if(f[i]==0){
                int flag=0;
                for(j=0;j<r;j++){
                    if(need[i][j]>avail[j]) {
                        flag=1;
                        break;
                    }
                }
                if(flag==0){
                    ans[ind++]=i;
                    for(j=0;j<r;j++){
                        avail[j]+=alloc[i][j];
                    }
                    f[i]=1;
                }
            }
        }
    }
    printf("The safe sequence is: ");
    for(i=0;i<n;i++){
        printf("P[%d]-->",ans[i]);
    }
    return 0;
}
#include<stdio.h>
int main(){
    int n,r,ind=0;
    r=3;
    int avail[3]={3,3,2};
    printf("Enter no.of processes: ");
    scanf("%d",&n);
    int need[n][r],max[n][r],alloc[n][r],f[n],ans[n];
    for(int i=0;i<n;i++){
        printf("Enter Allocations for p[%d]: ",i);
        for(int j=0;j<r;j++){
            scanf("%d",&alloc[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        printf("Enter Max Allocations for p[%d]: ",i);
        for(int j=0;j<r;j++){
            scanf("%d",&max[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<r;j++){
            need[i][j]=max[i][j]-alloc[i][j];
        }
    }
    for(int k=0;k<n;k++){
        f[k]=0;
    }
    for(int k=0;k<n;k++){
        for(int i=0;i<n;i++){
            if(f[i]!=1){
                int flag=0;
                for(int j=0;j<r;j++){
                    if(need[i][j]>avail[j]) {
                        flag=1;
                        break;
                    }
                }
                if(flag==0){
                    ans[ind++]=i;
                    for(int a=0;a<r;a++) avail[a]+=alloc[i][a];
                    f[i]=1;
                }
            }
        }
    }
    for (int i=0;i<n;i++){
        printf("p[%d]-->",ans[i]);
    }
    
    return 0;
}
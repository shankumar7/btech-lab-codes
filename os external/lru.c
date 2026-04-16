#include<stdio.h>
int main(){
    int n,f,i,j,k,next=1,pf=0;
    printf("Enter length of the string: ");
    scanf("%d",&n);
    printf("Enter the no.of frames: ");
    scanf("%d",&f);
    int rs[n],m[f],flag[n],count[n];
    printf("Enter refrence string: ");
    for(int i=0;i<n;i++) {scanf("%d",&rs[i]); flag[i]=0;count[i]=0;}
    for(i=0;i<f;i++) m[i]=-1;
printf("The page replacement process is : \n");
    for(i=0;i<n;i++){
        for(j=0;j<f;j++) {
            if (m[j]==rs[i]) {
                flag[i]=1;
                count[j]=next;
                next++;
            }
        }
        if(flag[i]==0){
            if(i<f){
                m[i]=rs[i];
                count[i]=next;
                next++;
            }
            else{
                int min=0;
                for(j=1;j<f;j++){
                    if(count[min]>count[j]) min=j;
                }
                m[min]=rs[i];
                count[min]=next;
                next++;
            }
            pf++;
        }
        for(j=0;j<f;j++) printf("%d\t",m[j]);
        if(flag[i]==0) printf("Pf.No: %d",pf);
        printf("\n");
    }
    return 0;
}
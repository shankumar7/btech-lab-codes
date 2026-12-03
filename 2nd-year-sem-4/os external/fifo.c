#include<stdio.h>
int main(){
    int n,f,i,j,k,count=0,pf=0;
    printf("Enter length of the string: ");
    scanf("%d",&n);
    printf("Enter the no.of frames: ");
    scanf("%d",&f);
    int rs[n],m[f];
    printf("Enter refrence string: ");
    for(int i=0;i<n;i++) scanf("%d",&rs[i]);
    for(i=0;i<f;i++) m[i]=-1;
printf("The page replacement process is : \n");
    for(i=0;i<n;i++){
        for(k=0;k<f;k++) {
            if (m[k]==rs[i]) break;
        }
        if(k==f){
            m[count++] = rs[i];
            pf++;   
        }
        for(j=0;j<f;j++) printf("%d\t",m[j]);
        if(k==f) printf("Pf.No: %d",pf);
        if(count==f) count=0;
        printf("\n");
    }
    return 0;
}
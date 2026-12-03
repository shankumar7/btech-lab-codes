#include<stdio.h>
#include<stdlib.h>
int main(){
    int segCount, i, memory;
   
    int seg, offset, physicalAddress;
    printf("Enter size of the Memory: ");
    scanf("%d",&memory);
    printf("enter the segments number: ");
    scanf("%d",&segCount);
     int base[segCount], limit[segCount];
    for(i=0;i<segCount;i++){
        printf("Enter base: ");
        scanf("%d",&base[i]);
        printf("Enter limit: ");
        scanf("%d",&limit[i]);
        if ((base[i] + limit[i]) > memory)
        {
            printf("Segment exceeds memory. Exiting.");
            exit(0);
        }
    }
    printf("\nEnter Logical Address (Segment Number): ");
    scanf("%d", &seg);
    printf("Enter Offset: ");
    scanf("%d", &offset);
    if (seg < 0 || seg >= segCount)
    {
        printf("Invalid Segment Number.\n");
    }
    else if (offset < 0 || offset >= limit[seg]){
        printf("Offset exceeds segment limit.\n");
    }
    else{
        physicalAddress = base[seg] + offset;
        printf("Physical Address: %d\n", physicalAddress);
    }
    return 0;
}
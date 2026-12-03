#include<stdio.h>
int mutex=1;
int full=0;
int empty=10;

void producer(){
    --mutex;
    ++full;
    printf("Producer Produces item %d\n",full);
    --empty;
    ++mutex;
}

void consumer(){
    --mutex;
    printf("Consumer Consumes item %d\n",full--);
    ++empty;
    ++mutex;
}

int main(){
    while(1){
        int c;
        printf("Select any of the options below:\n1.Producer\n2.consumer\n3.Exit\nEnter your Choice: ");
        scanf("%d",&c);
        if(c==1){
            if(mutex==1 && empty==0) printf("Buffer is full!!\n");
            else{
                producer();
            }
        }
        else if(c==2){
            if(mutex==1 && full==0) printf("Buffer is Empty!!\n");
            else consumer();
        }
        else if(c==3) {printf("Exiting.....\n"); return 0;}
        else{
            printf("Invalid Input!\n");
        }
    }
    return 0;
}
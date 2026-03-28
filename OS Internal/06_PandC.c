#include<stdio.h>
#include<stdlib.h>
int mutex=1,full=0;
int empty=10,x=0;
void producer(){
    --mutex;
    ++full;
    --empty;
    x++;
    printf("Producer produces item %d.",x);
    ++mutex;
}
void consumer(){
    --mutex;
    --full;
    ++empty;
    printf("Consumer produces item %d.",x);
    x--;
    ++mutex;
}
int main(){
    int n;

    printf("1. Press 1 for Producer");
    printf("\n2. Press 2 for Consumer");
    printf("\n3. Press 3 for Exit");

    while(1){
        printf("\nEnter your choice: ");
        scanf("%d",&n);

        switch(n){

            case 1:
                if((mutex == 1) && (empty != 0)){
                    producer();
                }
                else{
                    printf("Buffer is full!");
                }
                break;

            case 2:
                if((mutex == 1) && (full != 0)){
                    consumer();
                }
                else{
                    printf("Buffer is empty!");
                }
                break;

            case 3:
                exit(0);

            default:
                printf("Invalid choice!");
        }
    }

    return 0;
}
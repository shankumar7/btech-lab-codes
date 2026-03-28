#include<stdio.h>

main()
{
    int ms, ps, nop, n, rempages, i, j, x, y, pa, offset;
    int s[10], fno[10][20];

    printf("Enter memory size: ");
    scanf("%d",&ms);

    printf("Enter page size: ");
    scanf("%d",&ps);

    nop = ms / ps;

    printf("No of pages: %d\n", nop);

    printf("Enter number of processes: ");
    scanf("%d",&n);

    rempages = nop;

    for(i=1;i<=n;i++){
        printf("Enter pages required for P[%d]: ",i);
        scanf("%d",&s[i]);

        if(s[i] > rempages){
            printf("Memory full\n");
            break;
        }

        rempages -= s[i];

        for(j=0;j<s[i];j++){
            printf("Enter frame number: ");
            scanf("%d",&fno[i][j]);
        }
    }

    printf("Enter process number: ");
    scanf("%d",&x);

    printf("Enter page number: ");
    scanf("%d",&y);

    printf("Enter offset: ");
    scanf("%d",&offset);

    if(x>n || y>=s[x] || offset>=ps){
        printf("Invalid input\n");
    }
    else{
        pa = fno[x][y] * ps + offset;
        printf("Physical Address = %d", pa);
    }
}
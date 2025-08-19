#include<stdio.h>
#include<math.h>
#include<conio.h>
main()
{
    int i,j,k,nv,sn,noadj,ede[20],tdell[20][20],min;
    char sv,adver[20],ch;
    printf("\n ENTER THE NO OF VERTICES:");
    scanf("%d",&sn);
    printf("\n ENTER THE SOURCE VERTEX NUMBER AND NAME:");
    scanf("%d",&sn);
    flushall();
    sv=getchar();
    printf("\n ENTER NO OF ADJACENT VERTICES TO VERTEX %c",sv);
    scanf("%d",&noadj);
    for(i=0;i<noadj;i++)
    {
        printf("\n ENTER TIME DELAY AND NODE NAME:");
        scanf("%d %c",&ede[i],&adver[i]);
    }
    for(i=0;i<noadj;i++)
    {
        printf("\n ENTER THE TIME DELAY FROM %c to ALL OTHER NODES:" ,adver[i]);
        for(j=0;j<nv;j++)
            scanf("%d",&tdel[i][j]);
    }
    printf("\n DELAY VIA--VERTEX\n");
    for(i=0;i<nv;i++)
    {
        min=1000;ch=0;
        for(j=0;j<noadj;j++)
            if(min>(tdel[j][i]+ede[j]))
        {
            min=tdel[j][i]+ede[j];
            ch=adver[j];
        }
        if(i!=sn-1)
            printf("\n%d %c",min,ch);
        else
            printf("\n0 ");
    }
    getch();
}

#include<stdio.h>
void main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++)
    { int l=a[i];
        for(int j=i+1;j<n;j++)
        {
          if(a[j]>l)
          { l=a[j];
            printf(" %d",a[j]);
            break;
          }
        }
        if(l==a[i])
          printf(" -1");
    }
}
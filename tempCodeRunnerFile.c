#include <stdio.h>
#include <stdbool.h>
int main(){
    int t[5], n, v, i, j;
    bool e;
    printf("Enter a value :");
    scanf("%d",&v);
    t[0]= v;
    n= 1;
    while (n<5)
    {
        printf("Enter a value :");
        scanf("%d", &v);
        i=0;
        e=false;
        while(i<n && !e)
        {
            if (v==t[i] ){
                e= true;
            }
            i++;
        }
        if(!e){
            i=0;
            while (i<n && v> t[i])
            {
                i++;
            }
            for (j = n ; j > i ; j--)
            {
                t[j]=t[j-1];
            }
            t[i]= v;
            n++;
        }
    }
    for ( i = 0; i < n; i++)
    {
        printf("%d|", t[i]);
    }
    printf("\n");
    return 0;
}
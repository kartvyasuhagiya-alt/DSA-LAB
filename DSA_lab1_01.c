#include<stdio.h>
int main()
{
    char arr[100];
    int i,n;
    printf("Enter the number of characters:");
    scanf("%d",&n);


    printf("Enter %d characters:\n",n);
    for(i=0;i<n;i++){
            fflush(stdin);
        scanf("%c",&arr[i]);
    }
    printf("Characters in reverse order:\n");
    for(i=n-1;i>=0;i--){
        printf("%c\n",arr[i]);
    }
    return 0;
}

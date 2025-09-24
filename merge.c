#include<stdio.h>

int main()
{
int arr1[10],arr2[10],arr3[20];
int n1,n2,m,i,index;
printf("\nEnter the number of elements in array 1: ");
scanf("%d",&n1);
printf("\nEnter the elements in array 1: ");
    for(i=0;i<n1;i++)
    {
     printf("\n arr1[%d]= ",i);
     scanf("%d",&arr1[i]);
    } 
printf("\nEnter the number of elements in array 2: ");
scanf("%d",&n2);
printf("\nEnter the elements in array 2: ");
    for(i=0;i<n2;i++)
    {
     printf("\n arr2[%d]= ",i);
     scanf("%d",&arr2[i]);
    } 
    m=n1+n2;
    for(i=0;i<n1;i++)
    {
     arr3[index]=arr1[i];
     index++;
    }
    for(i=0;i<n2;i++)
    {
     arr3[index]=arr2[i];
     index++;
    }
printf("\n\nThe merged array is: ");
    for(i=0;i<m;i++)
        printf("\n arr[%d]=%d",i,arr3[i]);
        return 0;
    
}

/*#include<stdio.h>
int main()
{
    int n,i;
    printf("enter the number of elements:");
    scanf("%d",&n);

    int arr[n];
    printf("enter %d elements:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int largest =arr[0];
    int position =0;
    for(i=1;i<n;i++){
        if(arr[i]>largest){largest=arr[i];
        position=i;
        }
    }
    printf("largest element is=%d\n",largest);
    printf("position=%d\n",position+1);
    return 0;
}*/
/*#include<stdio.h>

void readMarks(int marks[])
{
    int i;
    printf("enter marks of 5 subjects:\n");
    for(i=0;i<5;i++)
    scanf("%d",&marks[i]);
}
int calculateTotal(int marks[])
{
    int i,total=0;
    for(i=0;i<5;i++)
        total+=marks[i];
    return total;
}
float calculateAverage(int total)
{
    return total/5.0;
}
void displayGrade(float avg)
{
    if(avg>=90)
        printf("Grade A");
    else if(avg>=75)
        printf("grade B");
    else if(avg>=50)
        printf("grade C");
    else
        printf("grade:Fail");
}
int main()
{
    int marks[5],total;
    float avg;

    readMarks(marks);
    total=calculateTotal(marks);
    avg=calculateAverage(total);

    printf("total=%d\n",total);
    printf("average=%2f\n",avg);

    displayGrade(avg);

    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int arr[]={10,20,30,40,50};
    int*p=arr;
    int i;
    printf("array elements:\n");

    for(i=0;i<5;i++)
    {
        printf("%d",*(p+i));
    }
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int arr[5];
    int*p=arr;
    int i,sum=0;
    printf("enter 5 elements:\n");
    for(i=0;i<5;i++)
        scanf("%d",(p+i));

    for(i=0;i<5;i++)
        sum=sum+*(p+i);
    printf("sum=%d",sum);
    return 0;
}*/
/*#include<stdio.h>
int main()
{

    int arr[5];
    int*p=arr;
    int i,max;

    printf("enter 5 elements:\n");
    for(i=0;i<5;i++)
        scanf("%d",&arr[i]);

    max=*p;
    for(i=0;i<5;i++)
    {
        if(*(p+i)>max)
            max=*(p+i);
    }
    printf("largest=%d",max);
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int arr[5];
    int*p=arr;
    int i;

    printf("enter 5 elements:\n");
    for(i=0;i<5;i++)
        scanf("%d",&arr[i]);
    printf("reverse array:\n");
    for(i=0;i>=0;i--)
        printf("%d",*(p+i));
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int arr1[15],arr2[5];
    int*p=arr1;
    int*q=arr2;
    int i;

    printf("enter 5 elements:\n");

    for(i=0;i<5;i++)
        scanf("%d",&arr1[i]);

    for(i=0;i<5;i++)
        *(q+i)=*(p+i);

    printf("copied array:\n");
    for(i=0;i<5;i++)
        printf("%d",arr2[i]);
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int arr[]={2,4,6,8,10};
    int*p=arr;

    while(p<arr+5)
    {
        printf("%d",*p);
        p++;
    }
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int arr[5];
    int*p=arr;
    int even=0,odd=0,i;

    printf("enter 5 elements:\n");
    for(i=0;i<5;i++)
        scanf("%d",&arr[i]);
    for(i=0;i<5;i++)
    {
        if(*(p+i)%2==0)
            even++;
        else
        odd++;
    }
    printf("even=%d\n",even);
    printf("odd=%d\n",odd);

    return 0;
}*/
/*#include<stdio.h>
void swap(int*a,int*b)
{
    int temp;

    temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int x,y;
    printf("enter two numbers:");
    scanf("%d%d",&x,&y);
    swap(&x,&y);

    printf("after swap:\n");
    printf("x=%d\n",x);
    printf("y=%d\n",y);

    return 0;
}*/
/*#include<stdio.h>
void sum(int a,int b,int*result)
{
    *result=a+b;
}
int main()
{
    int x,y,total;
    printf("enter two numbers:");
    scanf("%d%d",&x,&y);
    sum(x,y,&total);
    printf("sum=%d",total);
    return 0;
}*/
/*#include<stdio.h>
void maximum(int a,int b,int*max)
{
    if(a>b)
        *max=a;
    else
        *max=b;
}
int main()
{
    int x,y,max;

    printf("enter two numbers:");
    scanf("%d%d",&x,&y);

    maximum(x,y,&max);

    printf("maximum=%d",max);
    return 0;
}*/

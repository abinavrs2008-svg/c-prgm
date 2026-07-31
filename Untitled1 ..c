/*#include<stdio.h>
int main()
{
    int myNum;
    printf("enter a number");
    scanf("%d",&myNum);
    if
        (myNum>0){
        printf("positive");
    }
    else if
    (myNum<0){
        printf("negative");
    }
     return 0;
}*/
/*#include<stdio.h>
int main()
{
    int myNum;
    printf("enter the number");
    scanf("%d",&myNum);
    if (myNum%2==0){
        printf("even");

    }
    else{
        printf("odd");
    }
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int a;
    int b;
    printf("enter a number 1=");
    scanf("%d",a);
    printf("enter a number 2=");
    scanf("%d",b);
    if
    (a>b){
    printf("largest number is a");
    }
    else{
        printf("smallest number is b");
    }
    return 0;
}*/

/*#include<stdio.h>
int main()
{
    int age;
    printf("enter your age");
    scanf("%d",&age);
    if
    (age>=18){
    printf("eligible for voting");
    }
    else{
        printf("not eligible");
    }
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int a;
    printf("enter a number");
    scanf("%d",&a);
    if
    (a%5==0&&a%11==0){
    printf("the number is divisible by 5 and 11");
    }
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int marks;
    printf("enter your mark");
    scanf("%d",&marks);
    if
    (marks>=90&&marks<=100){
    printf("grade:A\n");
    }
    else if(marks>=80&&marks<=89){
    printf("grade:B\n");
    }
    else if(marks>=70&&marks<=79){
        printf("grade:C\n");
    }
    else if(marks>=60&&marks<=69){
        printf("grade:D\n");
    }
    else if(marks>=0&&marks<60){
        printf("you are failed terribly BALA");
    }
    else{("invalid mark! please enter marks between 0 and 100.\n");

    }
    return 0;

}*/
#include<stdio.h>
int main()
{
    int month;
    printf("enter a number between 1 and 12");
    scanf("%d",&month);
    switch(month)
{case 1:
    int month=1;
    printf("january");
case 2:
       int month=2;
    printf("february");
case 3:
        int month=3;
    printf("march");
case 4:
        int month=4;
    printf("april")
case 5:
            int month=5;
    printf("may");
case 6:
            int month=6;
    printf("june");
case 7:
            int month=7;
    printf("july");
case 8:
            int month=8;
    printf("august");
case 9:
            int month=9;
    printf("september");
case 10:
            int month=10;
    printf("october");
case 11:
            int month=10;
    printf("november");
case 12:
            int month=12;
    printf("december")
    }return 0;
}

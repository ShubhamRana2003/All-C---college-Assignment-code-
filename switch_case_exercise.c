#include<stdio.h>
int main(){
    int week;
    printf("enter day\n");
    scanf("%d",&week);
    switch (week)
    {
    case 1: 
        printf("monday\n");
        break;
    case 2:
        printf("tuesday\n");
        break;
    case 3:
        printf("wednesday\n");
        break;
    case 4: 
        printf("thursday\n");
        break;
    case 5: 
        printf("friday\n");
        break;
    case 6: 
        printf("saturday\n");
        break;
    case 7:
        printf("sunday\n");
        break;
    default:
        printf("day doesnot exist");
    }
}


#include<stdio.h>
int main()
{
    int a ,b;
    printf("enter 1st number-");
    scanf("%d",&a);
    printf("enter 2nd number-");
    scanf("%d",&b);
    switch(a>b)
    {
        case 0:
        printf("%d is smaller than %d",a,b);
        break;
        case 1:
        printf("%d is greater than %d",a,b);
        break;
        default:
        printf("both are same");
    }
    
 }



 #include<stdio.h>
int main(){
    int a;
    printf("enter any number");
    scanf("%d",&a);
    switch(a/2==0 && a%2==1)
    {
        case 0:
        printf("\n %d is not a even number",a);
        break;
        case 1:
        printf("\n %d is a even number",a);
    }
}



#include<stdio.h>
int main(){
    int a;
    printf("\n enter any number");
    scanf("%d",&a);
    switch (a>0)
    {
        case 1:
        printf("\n positive number");
        break;
        case 0:
        {
            switch(a<0)
            {
                case 1:
                break;
                case 0:
                printf("\n %d is zero",a);
                break;
            }
        break;
        }
    }
    return  0;
}

#include<stdio.h>
int main(){
    int month;
    printf("enter months\n");
    scanf("%d",&month);
    switch (month)
    {
    case 1: 
        printf("janruary 31 days\n");
        break;
    case 2:
        printf("february 28 days\n");
        break;
    case 3:
        printf("march 31 days\n");
        break;
    case 4: 
        printf("april 30 days\n");
        break;
    case 5: 
        printf("may 31 days\n");
        break;
    case 6: 
        printf("june 30 days\n");
        break;
    case 7:
        printf("july 31 days\n");
        break;
    case 8:
        printf("august 31 days\n");
        break;
    case 9:
        printf("september 30 days\n");
        break;
    case 10:
        printf("october 31 days\n");
        break;
    case 11:
        printf("novermber 30 days\n");
        break;
    case 12:
        printf("december 31 days\n");
        break;
    default:
        printf("month doesnot exist");
    }
}

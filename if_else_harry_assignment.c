#include<stdio.h>
int main() {
    float a,b,c;
    printf("enter marks you got in science=");
    scanf("%f",&a);
    printf("enter marks you got in maths=");
    scanf("%f",&b);
    if(a>=45 && b>=45)  
    {
        printf("you will recieve $45");
    }
    else if(a>=15)
    {
        printf("your reward for science  is $15");
    }
    else if(b>=15)
    {
        printf("your reward for maths is $15");
    }
    else
    {
        printf("/a you are not eligible");
    }

    getche();
}
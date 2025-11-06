//write a user defined function to pass two numbers as parameters and calculate their sum
//,product,difference and remainder value.

// #include<stdio.h>
// int calculate(int a ,int b,int sum,int diff,int mul,int avg){
//     sum =a+b;
//     diff=a-b;
//     mul=a*b;
//     avg=sum/2;
//     printf("\nsum=%d",sum);
//     printf("\ndifference:%d",diff);
//     printf("\nmultiplication:%d",mul);
//     printf("\naverage:%d",avg);

// }
// int main(){
//     int a,b,c,mul,diff,sum,avg;
//     printf("enter two numbers:\n");
//     scanf("%d %d",&a,&b);
//     c=calculate(a,b,sum,diff,mul,avg);
// }

//write a function to get the factorial of a number
// #include <stdio.h>
// int fact(int n) {
//     int factorial = 1;
//     for(int i = 1; i <= n; i++) {
//         factorial = factorial * i;
//     }
//     return factorial;
// }

// int main() {
//     int n, result;
//     printf("Enter a number: ");
//     scanf("%d", &n);
//     result = fact(n);
//     printf("Factorial of %d is %d\n", n, result);
//     return 0;
// }

// write a function to check the number is prime or not
#include<stdio.h>
int  checkprime(int n){
    if(n<=1){
        return 0;
    }
    for(int i=2;i*i<=n;i++){
        if(n/i==1){
            return 0;
        }           
       
    }
    return 1;
}
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    if(checkprime(n)){
        printf("%d is a prime number",n);
    }
    else{
        printf("%d is not a prime number");
    }
    return 0;

}


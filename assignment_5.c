// //input 10 numeric values in a arry and fiond the sum and average
// #include<stdio.h>
// int main(){
//     int i,ar[10],sum=0;
//     float avg;
//     printf("enter elements:");
//     for(i=0;i<10;i++){
//         scanf("%d",&ar[i]);
        
//     }
//     for(i=0;i<10;i++){
//         sum=sum+ar[i];
//         avg=sum/10;
//     }
//     printf("sum:%d",sum);
//     printf("average:%f",avg);


// }

//input n number of numeric values in a array and find the maximum and minimum value in it
// #include<stdio.h>
// int main(){
//     int n,i,ar[10],max,min,temp;
//     printf("enter array limit:");
//     scanf("%d",&n);
//     printf("enter the elements of the array:");
//     for(i=0;i<n;i++){
//         scanf("%d",&ar[i]);
//     }
//     for(i=0;i<n;i++){
//         if(ar[i]>ar[i+1]){
//             max=ar[i];
            
//         }
//         else{
//             printf("%d is smaller than %d\n ",ar[i],ar[i+1]);       }
//     }
// }

//input n numbers of numeric values in an array and display its odd and even positions elements
//separate array
// #include<stdio.h>
// int main(){
//     int n,i,ar[10];
//     printf("enter limit of array:");
//     scanf("%d",&n);
//     printf("enter elements:\n");
//     for(i=0;i<mn;i++){
//         scanf("%d",&ar[i]);
//     }
//     for(i=0;i<n;i++){
//         if(ar[i]%2==0){
//             printf("%d is even number\n",ar[i]);
//         }
//         else{
//             printf("%d is odd number\n",ar[i]);
//         }
//     }

// }

// input m*n number of elements into two separate arrays and merge the two
//array elements into a single array.


// #include<stdio.h>
// int main(){
//     int n,i,j,ar1[10],ar2[10],k,merged[10];
//     printf("enter array limit:");
//     scanf("%d",&n);
//     //initializing 1st array
//     printf("\nenter the elements of first array:");
//     for(i=0;i<n;i++){
//         scanf("%d",&ar1[i]);
//     }
//     //initializing 2nd array
//     printf("enter the elements of second array");
//     for(i=0;i<n;i++){
//         scanf("%d",&ar2[i]);
//     }
//     //merging of arrays
//     for(i=0;i<n;i++){
//         merged[i]=ar1[i];
//         merged[i+n]=ar2[i];
//     }
//     for(i=0;i<n+n;i++)
//     {
//         printf("%d",merged[i]);
//     }


// }

//input n number of elements in an array and find the frequency of the elements;
// #include<stdio.h>
// void main(){
//     int i,n,ar[10],temp,j=1;
//     printf("enter array limit:");
//     scanf("%d",&n);
//     printf("\nenter the elements of first array:");
//     for(i=0;i<n;i++){
//         scanf("%d",&ar[i]);
//     }
//     ar[i-1]=temp;
//     for(i=0;i<n;i++){

//         if(ar[i]==ar[i+1]|| temp==ar[i]){
//             j=j+1;
//             // printf("%d\n",ar[i]);
//             // j++;
//         }
//     }
//     printf("\nfrequency=%d",j);
// }


//input 10 elemets in an array and display the elemnets in both forward and backword direction.
// #include<stdio.h>
// int main(){
//     int n,i,temp=0;
//     int ar[10]={1,2,3,4,5,6,7,8,9,10};
//     printf("forward=:");
//     for(i=0;i<10;i++){
//         printf("%d\t",ar[i]);
//     }
//     printf("\nBackward: ");
//     for (i = 9; i >= 0; i--) {
//         printf("%d\t", ar[i]);
//     }

    
//     return 0;
// }

//enter n numbers of elements in an array and find the position of the elements;
#include<stdio.h>
int main(){
    int n, i,ar[10],m;
    printf("\narray limit :");
    scanf("%d",&n);
    printf("\n enter array elements:");
    for(i=0;i<n;i++){
        scanf("%d",&ar[i]);
    }
    printf("\nenter element you want to search:" );
    scanf("%d",&m);
    for(i=0;i<n;i++){
        if(ar[i]==m){
            printf("\nelement found at %d position",i+1);
            break;
        }
        // else{
        //     printf("\n sorry you entered wrong choice !!!!!");
        //     break;
        // }

    }
}
//#include<stdio.h>
//int main(){
// // how to eeclare pointers and assign values to it;
//     int x=5;
//     int *ptr;
//     ptr=&x;
//     printf("value=%d",*ptr);


// // to get the address of assigned datatype;
// 
//     int x=10;
//     printf("%d",&x);


// 
    // int *x;
    // int *y;
    // int num=100;
    // x=&num;
    // y=&num;
    // printf("%d \n%d",*x,*y);
//}

// //to find the minimum and maximum elements ina an array
// #include<stdio.h>
// void findMinMax(int arr[],int len, int *min, int     *max){
//     *min=*max=arr[0];
//     for(int i=0;i<len;i++){
//         if(arr[i]<*min){
//             *min=arr[i];
//         }
//         else if(arr[i]>*max){
//             *max=arr[i];
//         }
//     }
//     printf("\n minimum=%d and maximum=%d",*min,*max);
// }
// int main(){
//     int arr[]={23,1,4,5,2,56,77,19,598,5};
//     int max,min;
//     int len=sizeof(arr)/sizeof(arr[0]);
//     findMinMax(arr,len,&min,&max);
//     return 0;
// }


//to return pointer from a function.
#include <stdio.h>

int* returnpointer(int *value1, int *value2) {
    static int sum;  // Use static variable to persist after function ends
    sum = *value1 + *value2;  // Dereference pointers to get values
    return &sum;  // Return address of static variable
}

int main() {
    int num1 = 10, num2 = 20;
    int *sum = returnpointer(&num1, &num2);  // Get pointer to result
    printf("\nSum = %d\n", *sum);  // Print value pointed to by sum
    return 0;
}


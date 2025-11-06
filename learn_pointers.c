// /*write a c program to swap two numbers using pointers*/
// #include<stdio.h>
// int main(){
//     int a=10,b;
//     int *temp1=&a,*temp2=&b;
//     *temp2=*temp1;
//     printf("%d",*temp2);

// }

// /*write a c-program to input and print array elemets using pointers*/
// #include<stdio.h>
// int main(){
//     int arr[5];
//     int *ptr=arr;
//     printf("Enter array elements");
//     for(int i=0;i<5;i++){
//         scanf("%d",ptr);
//         ptr++;
//     }
//     ptr=arr;
//     printf("\n array elemets are: ");
//     for(int i=0;i<5;i++){
//         printf("\n%d",*ptr);
//         ptr++;
//     }
// }

// /*Write a c program to copy one array to another using pointers*/
// #include<stdio.h>
// int main(){
//     int arr1[6]={1,2,3,4,5,6};
//     int arr2[5];
//     int *ptr1=arr1;
//     int *ptr2=arr2;
//     printf("aray elements are:");
//     for(int i=0;i<6;i++){
//         *(ptr2+i)=*(ptr1+i);
//         printf("%d",*(ptr2+i));        
//    }

// }

// /*write a c-program to swap 2 array using pointers*/
// #include<stdio.h>
// int main(){
//     int arr1[]={1,2,3,4,5};
//     int arr2[]={6,7,8,9,10};
//     int *ptr1=arr1;
//     int *ptr2=arr2;   
//     int temp;
//     int size= sizeof(arr1)/sizeof(arr1[0]);
//     for(int i=0;i<size;i++){
//         temp=*(ptr1+i);
//         *(ptr1+i)=*(ptr2+i);
//         *(ptr2+i)=temp;
        
//     } 
//     printf("\nfirst array after swapping");
//     for(int i=0;i<size;i++){
//         printf("\t%d",*(ptr1+i));
//     }
//     printf("\nsecond array after swapping");
//     for(int i=0;i<size;i++){
//         printf("\t%d",*(ptr2+i));
//     }
// }


// /*write a c-program to reverse an array using pointer*/
// #include<stdio.h>
// int main(){
//     int arr[]={2,4,6,8,10};
//     int size=sizeof(arr)/sizeof(arr[0]);
//     int *ptr=arr;
//     int *end=arr+size-1;
//     int temp;
//     for(int i=0;i<size/2;i++){
//         temp=*ptr;
//         *ptr=*end;
//         *end=temp;
//     }
//     printf("\n reversed array is: ");
//     for(int i=0;i<size;i++){
//         printf("\t%d",*(ptr+i));
//     }
// }


// /*write a c program to search an element in c using pointers*/
// #include<stdio.h>
// int main(){
//     int arr[]={1,2,3,4,5,6,7,8,9,10};
//     int size=sizeof(arr)/sizeof(arr[0]);
//     int *ptr=arr;
//     printf("\n enter element you want to search:");
//     int element;
//     int *ptr2=&element;
//     scanf("%d",ptr2);
//     for(int i=0;i<size;i++){
//         if(*(ptr+i)==*ptr2){
//             printf("element found: %d at %d position",*(ptr+i),i+1);
//         }
//     }
    
// }


// /*write a c-prpgram to access two dimentional array using array*/
// #include<stdio.h>
// int main(){
//     int arr[3][3]={{1,2,3},{1,2,3},{5,6,7}};
//     int *ptr=&arr[0][0];
//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             printf("\t%d",*(ptr+i*3+j));
            
//         }
//         printf("\n ");
//     }

// }

// /*write a c-program to add two matrices using pointers */
// #include<stdio.h>
// int main(){
//     int arr1[2][3]={{1,2,3},{4,5,6}};
//     int arr2[2][3]={{1,2,3},{4,5,6}};
//     int sum[2][3];
//     int *ptr1=&arr1[0][0];
//     int *ptr2=&arr2[0][0];
//     int *ptr3=&sum[0][0];
//     int rows=2,cols=3;
//     for(int i=0;i<rows;i++){
//         for(int j=0;j<cols;j++){
//             *(ptr3+i*cols+j)= *(ptr1+i*cols+j)+ *(ptr2+i*cols+j);
//         }
//     }
//     for(int i=0;i<rows;i++){
//         for(int j=0;j<cols;j++){
//             printf("\t%d",*(ptr3+i*cols+j));
//         }
//         printf("\n");
//     }
// }

// /*Write a C program to multiply two matrix using pointers.*/
// #include<stdio.h>
// int main(){
//     int arr1[2][3]={{1,2,3},{4,5,6}};
//     int arr2[2][3]={{1,2,3},{4,5,6}};
//     int sum[2][3];
//     int *ptr1=&arr1[0][0];
//     int *ptr2=&arr2[0][0];
//     int *ptr3=&sum[0][0];
//     int rows=2,cols1=3,cols2=2;
//     for(int i=0;i<rows;i++){
//         for(int j=0;j<cols1;j++){
//             *(ptr3 + i * cols2 + j) = 0;
//                 for(int k=0;k<cols2;k++){
//                     *(ptr3+i*cols2+j)+=(*(ptr1+i*cols1+k))*(*(ptr2+k*cols2+j));                }
//         }
//     }
//     for(int i=0;i<rows;i++){
//         for(int j=0;j<cols1;j++){
//             printf("\t%d",*(ptr3+i*cols2+j));
//         }
//         printf("\n");
//     }


// }
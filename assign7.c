//write a c program to input customer name , account number and initial deposit. perform deposit ,
//withdrawal and display balance using separate functions use switch case to write a menu driven program.


// #include<stdio.h>

// // Function to get customer details
// void emp(char name[], int *accountNumber) {
//     printf("Enter customer name: ");
//     scanf(" %[^\n]s", name);  // Read a full name with spaces
//     printf("\nEnter account number: ");
//     scanf("%d", accountNumber);
// }

// // Function to deposit money
// void deposit(int *balance) {
//     int amount;
//     printf("\nEnter the amount you want to deposit: ");
//     scanf("%d", &amount);
//     *balance += amount;  // Add the deposit amount to the balance
// }

// // Function to withdraw money
// void withdraw(int *balance) {
//     int amount;
//     printf("\nEnter the amount you want to withdraw: ");
//     scanf("%d", &amount);
//     if(amount > *balance) {
//         printf("\nInsufficient balance!\n");
//     } else {
//         *balance -= amount;  // Deduct the withdrawal amount from the balance
//     }
// }

// int main() {
//     int choice;
//     int balance = 0;  // Initial balance is 0
//     char name[100];   // To store the customer name
//     int accountNumber;

//     // Get customer details
//     emp(name, &accountNumber);

//     // Main menu
//     while(1) {
//         printf("\n******************************************************************\n");
//         printf("Enter choice:\n");
//         printf("1 - To Deposit\n");
//         printf("2 - To Withdraw\n");
//         printf("3 - To Display Balance\n");
//         printf("4 - Exit\n");
//         printf("Press: ");
//         scanf("%d", &choice);

//         switch(choice) {
//             case 1:
//                 deposit(&balance);  // Deposit money and update balance
//                 break;
//             case 2:
//                 withdraw(&balance);  // Withdraw money and update balance
//                 break;
//             case 3:
//                 printf("\nYour current balance is: %d\n", balance);
//                 break;
//             case 4:
//                 printf("\nExiting program.\n");
//                 return 0;  // Exit the program
//             default:
//                 printf("\nSorry, you chose a wrong option!\n");
//         }
//     }

//     return 0;
// }


/*write a c program to input employee_id, name and basic salary. calculate ta=35% of basic, DA=75% of basic,
HRA =30% of basic, PF=18% of basic, write a separate functions to calculate gross and net salary. display 
the details of employee's salary sheet */

// #include <stdio.h>

// // Function to input employee details
// void expdetails(int *emp_id, char name[]) {
//     printf("\nEnter employee ID: ");
//     scanf("%d", emp_id);
//     getchar();  // Consume the newline character left by scanf
//     printf("Enter employee name: ");
//     scanf("%[^\n]%*c", name);  // To allow spaces in the name
// }

// // Function to calculate allowances and deductions based on the basic salary
// void calculate(float basic, float *da, float *hra, float *pf, float *ta) {
//     *da = 0.75 * basic;  // DA = 75% of basic
//     *ta = 0.35 * basic;  // TA = 35% of basic
//     *hra = 0.30 * basic; // HRA = 30% of basic
//     *pf = 0.18 * basic;  // PF = 18% of basic
// }

// // Function to calculate the gross salary
// float calculate_gross(float basic, float da, float ta, float hra) {
//     return basic + da + ta + hra;
// }

// // Function to calculate the net salary
// float calculate_net(float gross, float pf) {
//     return gross - pf;
// }

// int main() {
//     int emp_id;
//     char name[100];
//     float basic_salary, da, hra, pf, ta, gross_salary, net_salary;

//     // Input employee details
//     printf("\nENTER EMPLOYEE DETAILS:\n");
//     expdetails(&emp_id, name);

//     // Input basic salary
//     printf("\nEnter basic salary: ");
//     scanf("%f", &basic_salary);

//     // Calculate allowances and deductions
//     calculate(basic_salary, &da, &hra, &pf, &ta);

//     // Calculate gross and net salary
//     gross_salary = calculate_gross(basic_salary, da, ta, hra);
//     net_salary = calculate_net(gross_salary, pf);

//     // Display the employee salary sheet
//     printf("\n-------------------------------------------\n");
//     printf("SALARY SHEET OF EMPLOYEE\n");
//     printf("-------------------------------------------\n");
//     printf("Employee ID      : %d\n", emp_id);
//     printf("Employee Name    : %s\n", name);
//     printf("Basic Salary     : %.2f\n", basic_salary);
//     printf("TA (35%%)         : %.2f\n", ta);
//     printf("DA (75%%)         : %.2f\n", da);
//     printf("HRA (30%%)        : %.2f\n", hra);
//     printf("PF (18%%)         : %.2f\n", pf);
//     printf("Gross Salary     : %.2f\n", gross_salary);
//     printf("Net Salary       : %.2f\n", net_salary);
    
//     return 0;
// }


//write a menu driven program to input necessary parameters and calculate area and perimeter od 1.triangle,2.square,
//3.rectangle using separate functions.

// #include<stdio.h>
// #include<math.h>
// void parameters(int *length, int *breath,int *height ){
//     printf("\nenter length:");
//     scanf("%d",length);
//     printf("\nenter breath:");
//     scanf("%d",breath);
//     printf("\n enter height:");
//     scanf("%d",height);
// }
// void triangle(int *peri, int *area2, int length, int breath,int height){
//     *peri= length+breath+height;
//     *area2= 0.5*(breath*height);
// }
// void square(int *perimeter, int *area,int length, int breath){
//     *perimeter = 4*length;
//     *area = length*length;
// }
// void rectangle(int *peri2, int *area3, int length, int breath){
//     *peri2= 2*(length+breath);
//     *area3= length*breath;
// }
// int main(){
//     int length, breath, height , area , perimeter,area2, peri2, area3,c;
//     printf("\nenter PARAMETERS\n:");
//     parameters(&length, &breath, &height);
//     printf("\n--------------************------------------\n");
//     printf("\n CHOOSE :");
//     printf("\n 1. RECTANGLE:");
//     printf("\n 2. TRIANGLE:");
//     printf("\n 3. SQUARE:");
//     printf("\n 4. EXIT :");
//     printf("\n-------CHOOSE-------\n");
//     scanf("%d",&c);
//     switch (c)
//     {
//     case 1:
//         rectangle(&peri2,&area3,length,breath);
//         printf("\n RECTANGLE\n");
//         printf("\n PERIMETER:%d",peri2);
//         printf("\n AREA:%d",area3);
//         break;
    
//     case 2:
//         triangle(&perimeter,&area2,length,breath,height);
//         printf("\n TRIANGLE\n");
//         printf("\n PERIMETER:%d",perimeter);
//         printf("\n AREA:%d",area);
//         break;

//     case 3:
//         square(&area,&perimeter,length,breath);
//         printf("\n SQUARE\n");
//         printf("\n PERIMETER:%d",perimeter);
//         printf("\n AREA:%d",area);
//         break;
//     case 4:
//         printf("\nexiting program");
//         return 0;
//     default:
//         printf("\n sorry wrong choice");
//         break;
//     }
// }


//write a recursive function to find the sum of natural numbers with given range
// #include <stdio.h>

// int sum_of_natural_numbers(int start, int end) {
//     if (start > end) {
//         return 0;
//     }
//     else {
//         return start + sum_of_natural_numbers(start + 1, end);
//     }
// }

// int main() {
//     int start, end, result;

//     printf("Enter the start of the range: ");
//     scanf("%d", &start);
//     printf("Enter the end of the range: ");
//     scanf("%d", &end);

//     result = sum_of_natural_numbers(start, end);

//     printf("The sum of natural numbers from %d to %d is: %d\n", start, end, result);

//     return 0;
// }


//write a recursion function to find the factorial of a number
// #include <stdio.h>

// int factorial(int n) {
//     if (n == 0 || n == 1) {
//         return 1;
//     }
//     else {
//         return n * factorial(n - 1);
//     }
// }

// int main() {
//     int number, result;

//     printf("Enter a number to find its factorial: ");
//     scanf("%d", &number);

//     result = factorial(number);

//     printf("The factorial of %d is: %d\n", number, result);

//     return 0;
// }

//write a recursive function to generate fibonacci series upto given n number of terms:
// #include <stdio.h>

// void fibonacci(int n, int first, int second) {
//     if (n == 0) {
//         return;
//     }

//     printf("%d ", first);

//     fibonacci(n - 1, second, first + second);
// }

// int main() {
//     int n;

//     printf("Enter the number of terms in the Fibonacci series: ");
//     scanf("%d", &n);

//     if (n <= 0) {
//         printf("Please enter a positive number.\n");
//     } else {
//         printf("Fibonacci series up to %d terms: ", n);
//         fibonacci(n, 0, 1); 
//         printf("\n");
//     }

//     return 0;
// }

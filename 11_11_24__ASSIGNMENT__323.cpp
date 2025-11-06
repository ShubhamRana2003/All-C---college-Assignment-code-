#include <stdio.h>
float deposit(float balance);
float withdraw(float balance);
void display_balance(float balance);

int main() {
    char name[50];
    int account_number;
    float balance;
    printf("Enter customer name: ");
    scanf("%[^\n]*c",&name);

    printf("Enter account number: ");
    scanf("%d", &account_number);

    printf("Enter initial deposit: ");
    scanf("%f", &balance);

    int choice;
    do {
        printf("\n---***** Menu *****---\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Display Balance\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        printf("\n--------**************---------\n");

        switch (choice) {
            case 1:
                balance = deposit(balance); 
                break;
            case 2:
                balance = withdraw(balance);  
                break;
            case 3:
                display_balance(balance);  
                break;
            case 4:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}

float deposit(float balance) {
    float amount;
    printf("Enter deposit amount: ");
    scanf("%f", &amount);
    balance += amount;
    printf("Deposited %.2f. New balance: %.2f\n", amount, balance);
    return balance; 
}
float withdraw(float balance) {
    float amount;
    printf("\nEnter withdrawal amount:");
    scanf("%f", &amount);
    if (amount > balance) {
        printf("\nInsufficient funds!\n");
    } else {
        balance =balance- amount; 
        printf("\nWithdrawn %.2f.\n---**** New balance: %.2f ****---\n", amount, balance);
    }
    return balance;  
}
void display_balance(float balance) {
    printf("\n*--Current balance--*: %.2f\n", balance);
}





/*2.write a c program to input employee_id, name and basic salarty. calculate Ta=35% of basic, DA=75% of baisc, 
HRA =30% of basic, pf=18% of basic. write a seperate funactions to calculate fross and net salary. display the 
details of  employee salary sheet withount using pointers*/
#include <stdio.h>

// Function declarations
float calculate_gross_salary(float basic);
float calculate_net_salary(float gross_salary, float pf);

void display_salary_sheet(int employee_id, char name[], float basic, float gross_salary, float net_salary, float ta, float da, float hra, float pf);

int main() {
    int employee_id;
    char name[50];
    float basic, ta, da, hra, pf, gross_salary, net_salary;

    // Input employee details
    printf("Enter Employee ID: ");
    scanf("%d", &employee_id);

    printf("Enter Employee Name: ");
    getchar();  // To consume the newline character left by previous scanf
    fgets(name, sizeof(name), stdin);

    printf("Enter Basic Salary: ");
    scanf("%f", &basic);

    // Calculating the allowances
    ta = 0.35 * basic;  // TA = 35% of Basic Salary
    da = 0.75 * basic;  // DA = 75% of Basic Salary
    hra = 0.30 * basic; // HRA = 30% of Basic Salary
    pf = 0.18 * basic;  // PF = 18% of Basic Salary

    // Calculate gross and net salary
    gross_salary = calculate_gross_salary(basic, ta, da, hra);
    net_salary = calculate_net_salary(gross_salary, pf);

    // Display the salary sheet
    display_salary_sheet(employee_id, name, basic, gross_salary, net_salary, ta, da, hra, pf);

    return 0;
}

// Function to calculate gross salary
float calculate_gross_salary(float basic, float ta, float da, float hra) {
    return basic + ta + da + hra;
}

// Function to calculate net salary
float calculate_net_salary(float gross_salary, float pf) {
    return gross_salary - pf;
}

// Function to display employee salary sheet
void display_salary_sheet(int employee_id, char name[], float basic, float gross_salary, float net_salary, float ta, float da, float hra, float pf) {
    printf("\n--- Employee Salary Sheet ---\n");
    printf("Employee ID: %d\n", employee_id);
    printf("Employee Name: %s", name);
    printf("Basic Salary: %.2f\n", basic);
    printf("TA (35%% of Basic): %.2f\n", ta);
    printf("DA (75%% of Basic): %.2f\n", da);
    printf("HRA (30%% of Basic): %.2f\n", hra);
    printf("PF (18%% of Basic): %.2f\n", pf);
    printf("Gross Salary: %.2f\n", gross_salary);
    printf("Net Salary: %.2f\n", net_salary);
}


//3.witer a menu driven protram to inout necessary parameers and 
calculate area a and parameter of 1. triangle. 2. rectangle, 3. square using seperate functions without using pointers

#include <stdio.h>
#include <math.h>

// Function to calculate area and perimeter of a triangle
void triangle() {
    double a, b, c, s, area, perimeter;

    // Input the sides of the triangle
    printf("\nEnter the three sides of the triangle (a, b, c): ");
    scanf("%lf %lf %lf", &a, &b, &c);

    // Calculate the perimeter
    perimeter = a + b + c;

    // Using Heron's formula to calculate area
    s = (a + b + c) / 2;  // semi-perimeter
    area = sqrt(s * (s - a) * (s - b) * (s - c));

    printf("\nArea of the triangle: %.2lf", area);
    printf("\nPerimeter of the triangle: %.2lf\n", perimeter);
}

// Function to calculate area and perimeter of a rectangle
void rectangle() {
    double length, width, area, perimeter;

    // Input length and width of the rectangle
    printf("\nEnter the length and width of the rectangle: ");
    scanf("%lf %lf", &length, &width);

    // Calculate area and perimeter
    area = length * width;
    perimeter = 2 * (length + width);

    printf("\nArea of the rectangle: %.2lf", area);
    printf("\nPerimeter of the rectangle: %.2lf\n", perimeter);
}

// Function to calculate area and perimeter of a square
void square() {
    double side, area, perimeter;

    // Input side length of the square
    printf("\nEnter the side length of the square: ");
    scanf("%lf", &side);

    // Calculate area and perimeter
    area = side * side;
    perimeter = 4 * side;

    printf("\nArea of the square: %.2lf", area);
    printf("\nPerimeter of the square: %.2lf\n", perimeter);
}

int main() {
    int choice;

    // Loop for menu-driven program
    do {
        printf("\nMenu:\n");
        printf("1. Calculate area and perimeter of a triangle\n");
        printf("2. Calculate area and perimeter of a rectangle\n");
        printf("3. Calculate area and perimeter of a square\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                triangle();  // Call function to calculate area and perimeter of triangle
                break;
            case 2:
                rectangle();  // Call function to calculate area and perimeter of rectangle
                break;
            case 3:
                square();  // Call function to calculate area and perimeter of square
                break;
            case 4:
                printf("Exiting the program.\n");
                break;
            default:
                printf("Invalid choice, please try again.\n");
        }

    } while(choice != 4);  // Loop until user chooses to exit

    return 0;
}

//4.write a recursive function tiofingd a  factorial of a number
#include <stdio.h>

// Recursive function to find the factorial of a number
long long int factorial(int n) {
    if (n == 0 || n == 1)  // Base case: factorial of 0 and 1 is 1
        return 1;
    else
        return n * factorial(n - 1);  // Recursive call
}

int main() {
    int num;
    
    // Input number
    printf("Enter a number to calculate its factorial: ");
    scanf("%d", &num);
    
    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        // Calling the factorial function
        long long int result = factorial(num);
        printf("Factorial of %d is %lld\n", num, result);
    }

    return 0;
}

//5.write a recursive funtion to find sum of natural numbers upto a given number
#include <stdio.h>

// Recursive function to find the sum of natural numbers up to 'n'
int sumOfNaturalNumbers(int n) {
    if (n == 0)  // Base case: sum of numbers up to 0 is 0
        return 0;
    else
        return n + sumOfNaturalNumbers(n - 1);  // Recursive call
}

int main() {
    int num;
    
    // Input number
    printf("Enter a number to calculate the sum of natural numbers up to that number: ");
    scanf("%d", &num);
    
    if (num < 0) {
        printf("Sum is not defined for negative numbers.\n");
    } else {
        // Calling the recursive function
        int result = sumOfNaturalNumbers(num);
        printf("Sum of natural numbers up to %d is %d\n", num, result);
    }

    return 0;
}


/*6.write a recursive funtion to find the sum of natural numver within the given number*/
#include <stdio.h>

// Recursive function to find the sum of natural numbers from 1 to 'n'
int sumOfNaturalNumbers(int n) {
    if (n == 0)  // Base case: sum of numbers from 1 to 0 is 0
        return 0;
    else
        return n + sumOfNaturalNumbers(n - 1);  // Recursive case
}

int main() {
    int num;
    
    // Input number
    printf("Enter a number to calculate the sum of natural numbers from 1 to that number: ");
    scanf("%d", &num);
    
    if (num < 0) {
        printf("Sum is not defined for negative numbers.\n");
    } else {
        // Calling the recursive function
        int result = sumOfNaturalNumbers(num);
        printf("Sum of natural numbers from 1 to %d is %d\n", num, result);
    }

    return 0;
}

//7.write a recursive funtion to generate a fibonacci series upto a given number
#include <stdio.h>

// Recursive function to print Fibonacci series up to 'n'
void fibonacci(int n, int a, int b) {
    // Base case: If a is greater than n, stop the recursion
    if (a > n) {
        return;
    }
    
    // Print the current Fibonacci number
    printf("%d ", a);

    // Recursive call to generate the next Fibonacci number
    fibonacci(n, b, a + b);  // 'a' becomes 'b', and 'b' becomes 'a + b'
}

int main() {
    int num;
    
    // Input number
    printf("Enter a number to generate Fibonacci series up to that number: ");
    scanf("%d", &num);

    // Start the Fibonacci series with 0 and 1
    if (num >= 0) {
        printf("Fibonacci series up to %d: ", num);
        fibonacci(num, 0, 1);
        printf("\n");
    } else {
        printf("Please enter a non-negative number.\n");
    }

    return 0;
}





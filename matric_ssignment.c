//to display matrix addition
#include <stdio.h>

int main() {
    int m, n, i, j;

    // Input dimensions of the matrices
    printf("Enter the number of rows and columns of the matrices: ");
    scanf("%d %d", &m, &n);

    // Declare two matrices of size m x n and result matrix
    int matrix1[m][n], matrix2[m][n], result[m][n];

    // Input the elements of matrix1
    printf("Enter the elements of the first matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("Enter element [%d][%d]: ", i+1, j+1);
            scanf("%d", &matrix1[i][j]);
        }
    }

    // Input the elements of matrix2
    printf("Enter the elements of the second matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("Enter element [%d][%d]: ", i+1, j+1);
            scanf("%d", &matrix2[i][j]);
        }
    }

    // Perform matrix addition
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }

    // Display the result of matrix addition
    printf("Resultant Matrix after addition:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}


//to display transpose of amatix

#include <stdio.h>

int main() {
    int m, n, i, j;

    // Input dimensions of the matrix
    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d %d", &m, &n);

    // Declare the matrix and its transpose
    int matrix[m][n], transpose[n][m];

    // Input the elements of the matrix
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("Enter element [%d][%d]: ", i+1, j+1);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Calculate the transpose of the matrix
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            transpose[j][i] = matrix[i][j];  // Swap rows and columns
        }
    }

    // Display the transposed matrix
    printf("Transpose of the matrix is:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}


//to perform multiplication of matrix
#include <stdio.h>

int main() {
    int m1, n1, m2, n2, i, j, k;

    // Input dimensions of the matrices
    printf("Enter the number of rows and columns of the first matrix: ");
    scanf("%d %d", &m1, &n1);
    
    printf("Enter the number of rows and columns of the second matrix: ");
    scanf("%d %d", &m2, &n2);

    // Check if multiplication is possible
    if (n1 != m2) {
        printf("Matrix multiplication is not possible. The number of columns of the first matrix must be equal to the number of rows of the second matrix.\n");
        return 0;
    }

    // Declare matrices
    int matrix1[m1][n1], matrix2[m2][n2], result[m1][n2];

    // Input elements for matrix1
    printf("Enter the elements of the first matrix:\n");
    for (i = 0; i < m1; i++) {
        for (j = 0; j < n1; j++) {
            printf("Enter element [%d][%d]: ", i+1, j+1);
            scanf("%d", &matrix1[i][j]);
        }
    }

    // Input elements for matrix2
    printf("Enter the elements of the second matrix:\n");
    for (i = 0; i < m2; i++) {
        for (j = 0; j < n2; j++) {
            printf("Enter element [%d][%d]: ", i+1, j+1);
            scanf("%d", &matrix2[i][j]);
        }
    }

    // Initialize result matrix to zero
    for (i = 0; i < m1; i++) {
        for (j = 0; j < n2; j++) {
            result[i][j] = 0;
        }
    }

    // Matrix multiplication
    for (i = 0; i < m1; i++) {
        for (j = 0; j < n2; j++) {
            for (k = 0; k < n1; k++) {
                result[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }

    // Display the result matrix
    printf("Result of matrix multiplication:\n");
    for (i = 0; i < m1; i++) {
        for (j = 0; j < n2; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}


//write a matrix to generate  its identity matrix
#include <stdio.h>

int main() {
    int size, i, j;

    // Input size of the matrix
    printf("Enter the size of the matrix (n x n): ");
    scanf("%d", &size);

    // Declare the matrix
    int matrix[size][size];

    // Generate the identity matrix
    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            if (i == j) {
                matrix[i][j] = 1;  // Set diagonal elements to 1
            } else {
                matrix[i][j] = 0;  // Set non-diagonal elements to 0
            }
        }
    }

    // Display the identity matrix
    printf("The identity matrix of size %d x %d is:\n", size, size);
    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}

//input student_regdNo,name,Date-of-birth,subject names & subject marks in different arrays
 //for multip[le students. on searching the regd_no it will show th detail of corresponding student

#include <stdio.h>
#include <string.h>

// Define a structure to store student information
struct Student {
    int regdNo;
    char name[100];
    char dob[11];  // Date in DD/MM/YYYY format
    char subjects[5][50]; // Assume a student can have up to 5 subjects
    int marks[5]; // Marks for the 5 subjects
};

int main() {
    int n, i, j, searchRegdNo;
    struct Student students[10]; // Array to store up to 10 students

    // Input number of students
    printf("Enter the number of students: ");
    scanf("%d", &n);

    // Input details for each student
    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        
        printf("Enter Registration Number: ");
        scanf("%d", &students[i].regdNo);
        getchar(); // To consume the newline character left by scanf
        
        printf("Enter Name: ");
        fgets(students[i].name, 100, stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';  // Remove newline character from name

        printf("Enter Date of Birth (DD/MM/YYYY): ");
        fgets(students[i].dob, 11, stdin);
        students[i].dob[strcspn(students[i].dob, "\n")] = '\0'; // Remove newline

        // Input subjects and marks
        for (j = 0; j < 5; j++) {
            printf("Enter Subject %d Name: ", j + 1);
            fgets(students[i].subjects[j], 50, stdin);
            students[i].subjects[j][strcspn(students[i].subjects[j], "\n")] = '\0'; // Remove newline

            printf("Enter Marks for %s: ", students[i].subjects[j]);
            scanf("%d", &students[i].marks[j]);
            getchar(); // Consume newline after marks input
        }
    }

    // Search for a student by registration number
    printf("\nEnter the Registration Number to search: ");
    scanf("%d", &searchRegdNo);

    int found = 0;
    for (i = 0; i < n; i++) {
        if (students[i].regdNo == searchRegdNo) {
            found = 1;
            printf("\nStudent Details:\n");
            printf("Registration Number: %d\n", students[i].regdNo);
            printf("Name: %s\n", students[i].name);
            printf("Date of Birth: %s\n", students[i].dob);
            printf("Subjects and Marks:\n");
            for (j = 0; j < 5; j++) {
                printf("%s: %d\n", students[i].subjects[j], students[i].marks[j]);
            }
            break;
        }
    }

    if (!found) {
        printf("\nStudent with Registration Number %d not found.\n", searchRegdNo);
    }

    return 0;
}


//create matrix of size m*n. input data in all rows and columns except last column, calculate the sum of rows data and store in last column cells. display the matrix
#include <stdio.h>

int main() {
    int m, n, i, j;

    // Input the number of rows and columns (matrix size m x n)
    printf("Enter the number of rows and columns (m x n): ");
    scanf("%d %d", &m, &n);

    // Create a matrix of size m x (n+1) (to include last column for sum)
    int matrix[m][n + 1];

    // Input data for all rows and columns except the last column
    for (i = 0; i < m; i++) {
        printf("Enter data for row %d (for %d columns):\n", i + 1, n - 1);
        for (j = 0; j < n - 1; j++) {
            printf("Enter element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Calculate the sum of each row and store it in the last column
    for (i = 0; i < m; i++) {
        int sum = 0;
        for (j = 0; j < n - 1; j++) {
            sum += matrix[i][j];
        }
        matrix[i][n - 1] = sum;  // Store the sum in the last column
    }

    // Display the matrix with the row sums in the last column
    printf("\nMatrix with row sums in the last column:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}


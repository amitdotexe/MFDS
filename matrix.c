#include <stdio.h>

int main() {
    int choice;
    int m, n, p, q;
    double k;

    printf("\tChoose Matrix Operation...\n");
    printf("1. Addition (A + B)\n");
    printf("2. Subtraction (A - B)\n");
    printf("3. Multiplication (A * B)\n");
    printf("4. Scalar Multiplication (k * A)\n");
    printf("5. Transpose (A^T)\n");
    printf("Enter choice > ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: { // Addition
            printf("Row of matrix A > ");
            scanf("%d", &m);
            printf("Column of matrix A > ");
            scanf("%d", &n);

            printf("Row of matrix B > ");
            scanf("%d", &p);
            printf("Column of matrix B > ");
            scanf("%d", &q);

            if (m != p || n != q) {
                printf("\nError: Dimensions must match for Addition.\n");
                break;
            }

            double A[m][n], B[p][q], C[m][n];

            printf("\nEnter Matrix A elements:\n");
            for (int i = 0; i < m; i++)
                for (int j = 0; j < n; j++) {
                    printf("A[%d][%d] > ", i, j);
                    scanf("%lf", &A[i][j]);
                }

            printf("\nEnter Matrix B elements:\n");
            for (int i = 0; i < p; i++)
                for (int j = 0; j < q; j++) {
                    printf("B[%d][%d] > ", i, j);
                    scanf("%lf", &B[i][j]);
                }

            printf("\nResult (A + B):\n");
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) {
                    C[i][j] = A[i][j] + B[i][j];
                    printf("%8.2f ", C[i][j]);
                }
                printf("\n");
            }
            break;
        }

        case 2: { // Subtraction
            printf("Row of matrix A > ");
            scanf("%d", &m);
            printf("Column of matrix A > ");
            scanf("%d", &n);

            printf("Row of matrix B > ");
            scanf("%d", &p);
            printf("Column of matrix B > ");
            scanf("%d", &q);

            if (m != p || n != q) {
                printf("\nError: Dimensions must match for Subtraction.\n");
                break;
            }

            double A[m][n], B[p][q], C[m][n];

            printf("\nEnter Matrix A elements:\n");
            for (int i = 0; i < m; i++)
                for (int j = 0; j < n; j++) {
                    printf("A[%d][%d] > ", i, j);
                    scanf("%lf", &A[i][j]);
                }

            printf("\nEnter Matrix B elements:\n");
            for (int i = 0; i < p; i++)
                for (int j = 0; j < q; j++) {
                    printf("B[%d][%d] > ", i, j);
                    scanf("%lf", &B[i][j]);
                }

            printf("\nResult (A - B):\n");
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) {
                    C[i][j] = A[i][j] - B[i][j];
                    printf("%8.2f ", C[i][j]);
                }
                printf("\n");
            }
            break;
        }

        case 3: { // Multiplication
            printf("Row of matrix A > ");
            scanf("%d", &m);
            printf("Column of matrix A > ");
            scanf("%d", &n);

            printf("Row of matrix B > ");
            scanf("%d", &p);
            printf("Column of matrix B > ");
            scanf("%d", &q);

            if (n != p) {
                printf("\nError: Columns of A (%d) must equal Rows of B (%d).\n", n, p);
                break;
            }

            double A[m][n], B[p][q], C[m][q];

            printf("\nEnter Matrix A elements:\n");
            for (int i = 0; i < m; i++)
                for (int j = 0; j < n; j++) {
                    printf("A[%d][%d] > ", i, j);
                    scanf("%lf", &A[i][j]);
                }

            printf("\nEnter Matrix B elements:\n");
            for (int i = 0; i < p; i++)
                for (int j = 0; j < q; j++) {
                    printf("B[%d][%d] > ", i, j);
                    scanf("%lf", &B[i][j]);
                }

            printf("\nResult (A * B):\n");
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < q; j++) {
                    C[i][j] = 0;
                    for (int x = 0; x < n; x++) {
                        C[i][j] += A[i][x] * B[x][j];
                    }
                    printf("%8.2f ", C[i][j]);
                }
                printf("\n");
            }
            break;
        }

        case 4: { // Scalar Multiplication
            printf("Row of matrix A > ");
            scanf("%d", &m);
            printf("Column of matrix A > ");
            scanf("%d", &n);

            double A[m][n];

            printf("\nEnter Matrix A elements:\n");
            for (int i = 0; i < m; i++)
                for (int j = 0; j < n; j++) {
                    printf("A[%d][%d] > ", i, j);
                    scanf("%lf", &A[i][j]);
                }

            printf("Enter scalar k > ");
            scanf("%lf", &k);

            printf("\nResult (%.2f * A):\n", k);
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) {
                    printf("%8.2f ", A[i][j] * k);
                }
                printf("\n");
            }
            break;
        }

        case 5: { // Transpose
            printf("Row of matrix A > ");
            scanf("%d", &m);
            printf("Column of matrix A > ");
            scanf("%d", &n);

            double A[m][n], T[n][m];

            printf("\nEnter Matrix A elements:\n");
            for (int i = 0; i < m; i++)
                for (int j = 0; j < n; j++) {
                    printf("A[%d][%d] > ", i, j);
                    scanf("%lf", &A[i][j]);
                }

            printf("\nTranspose (A^T):\n");
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < m; j++) {
                    T[i][j] = A[j][i];
                    printf("%8.2f ", T[i][j]);
                }
                printf("\n");
            }
            break;
        }

        default:
            printf("\nInvalid Choice!\n");
            break;
    }

    return 0;
}
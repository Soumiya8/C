/*3.Write a C program to perform matrix addition, multiplication, and transposition. Utilize
user-defined functions for reading input, displaying output, and executing matrix
operations*/
#include<stdio.h>
void add(int A[][],int B[][]){
    int r,int c;
    for(i = 0; i < r; i++){
        for (j=0;j<c; j++){
            C[i][j] = A[i][j] + B[i][j];
        }
    }
    printf("The result of matrix addition is %d",matrixc);
}

void multiply(int A[][],int B[][]){
    int r,int c;
    for (i = 0; i<r1 ;i++){
        for (j=0;j<c2 ; j++){
            C[i][j] = 0;
            for (k=0;k<r2;k++){
                C[i][j] += A[i][j]*B[i][j];
            }
        }
    }
}

void transpose(int A[][],int B[][]){
    for (i=0;i<r;i++){
        for(j=0;j<c;j++){
            T[i][j] =A[j][i]
        }
    }
}

void display(int mat[r][c], int r, int c)
{
    for (i=0 ; i<r ; i++){
        for(j=0;j<c;){
            scanf("%d", &mat[i][j]);

        }
    }
}

void readmatrix(int mat[][] , int r, int c){
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&mat[i][j]);
        }
    }
}

int main(){
    
    printf("enter rows and columns of matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of matrix B: ");
    scanf("%d %d", &r2 &c2);

    printf("Enter elements of Matrix A:\n");
    readMatrix(A,r1,c1);

    printf("Enter elements of Matrix B:\n");
    readMatrix(B,r2,c2);

    printf("\nMatrix A:\n");
    displayMatrix(A,r1,c1);

    printf("\nMatrix B:\n");
    displayMatrix(B,r2,c2);

    //Addition
    if(r1 == r2 && c1 == c2){
        addMatrix(A,B);
        printf("\nMatrix Addition (A+B):\n");
        displayMatrix(add,r1,c1);
    }
    else{
        printf("\nAddition is not possible");
    }
    

    //multiplication
    if(c1 == r1){
        multiply(A,B);
        printf("Matrix Addition (A+B):\n");
        displayMatrix(mul,r1,c1);
    }
    else{
        printf("Mul not possible");
    }

    //Transpose

    }
}

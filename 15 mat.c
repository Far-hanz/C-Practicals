#include<stdio.h>
#define F 100

void addm(int r,int c,int A[F][F],int B[F][F],int R[F][F]){
    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            R[i][j] = A[i][j] + B[i][j];
}

void subm(int r,int c,int A[F][F],int B[F][F],int R[F][F]){
    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            R[i][j] = A[i][j] - B[i][j];
}

void mulm(int r1,int c1,int c2,int A[F][F],int B[F][F],int R[F][F]){
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            R[i][j] = 0;
            for(int k=0;k<c1;k++)
                R[i][j] += A[i][k] * B[k][j];
        }
    }
}

void printm(int r,int c,int m[F][F]){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++)
            printf("%d ",m[i][j]);
        printf("\n");
    }
}

int main(){
    int A[F][F], B[F][F], R[F][F];
    int r1,c1,r2,c2;

    printf("Enter ROWS and COLUMNS of MATRIX A: ");
    scanf("%d %d",&r1,&c1);

    printf("Enter ROWS and COLUMNS of MATRIX B: ");
    scanf("%d %d",&r2,&c2);

    printf("Enter elements of MAT A:\n");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++)
            scanf("%d",&A[i][j]);
    }

    printf("Enter elements of MAT B:\n");
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++)
            scanf("%d",&B[i][j]);
    }

    if (r1 == r2 && c1 == c2) {
        printf("\nAddition:\n");
        addm(r1, c1, A, B, R);
        printm(r1, c1, R);

        printf("\nSubtraction:\n");
        subm(r1, c1, A, B, R);
        printm(r1, c1, R);
    } else {
        printf("\nAddition/Subtraction not possible (dimension mismatch).\n");
    }

    if (c1 == r2) {
        printf("\nMultiplication:\n");
        mulm(r1, c1, c2, A, B, R);
        printm(r1, c2, R);
    } else {
        printf("\nMultiplication not possible (A's columns != B's rows).\n");
    }

    return 0;
}


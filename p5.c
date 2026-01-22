#include <stdio.h>
#include <stdlib.h>
#define ROW 30
#define COL 30

int a[ROW][COL], b[ROW][COL], c[ROW][COL] = {0};
int r1, c1, r2, c2;

void scanArray();
void displayArray();
void add();
void sub();
void mult();
void divide();
void sort();
void search();
void menu();

/* ---------- YOUR ORIGINAL FUNCTIONS (UNCHANGED) ---------- */

void scanArray(){
    int i,j;
    printf("\nEnter the number of rows and columns for the first array: ");
    scanf("%d%d", &r1, &c1);
    printf("\nEnter the number of rows and columns for the second array: ");
    scanf("%d%d", &r2, &c2);

    if(r1 > 30 || c1 > 30 || r2 > 30 || c2 > 30){
        printf("\nThe size cannot go above 30");
    } else {
        printf("\nEnter %d values for first matrix:\n", r1*c1);
        for(i=0; i<r1; i++){
            for(j=0; j<c1; j++){
                printf("a[%d][%d]: ", i, j);
                scanf("%d", &a[i][j]);
            }
        }

        printf("\nEnter %d values for second matrix:\n", r2*c2);
        for(i=0; i<r2; i++){
            for(j=0; j<c2; j++){
                printf("b[%d][%d]: ", i, j);
                scanf("%d", &b[i][j]);
            }
        }
    }
}

void displayArray(){
    int i,j;
    printf("\nThe first matrix is:\n");
    for(i=0; i<r1; i++){
        for(j=0; j<c1; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    printf("\nThe second matrix is:\n");
    for(i=0; i<r2; i++){
        for(j=0; j<c2; j++){
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }
}

void add(){
    int i,j;
    if(r1 == r2 && c1 == c2){
        for(i=0; i<r1; i++){
            for(j=0; j<c1; j++){
                c[i][j] = a[i][j] + b[i][j];
            }
        }

        printf("\nThe addition is:\n");
        for(i=0; i<r1; i++){
            for(j=0; j<c1; j++){
                printf("%d ", c[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("\nThe matrices are not conformable");
    }
}

void sub(){
    int i,j;
    if(r1 == r2 && c1 == c2){
        for(i=0; i<r1; i++){
            for(j=0; j<c1; j++){
                c[i][j] = a[i][j] - b[i][j];
            }
        }

        printf("\nThe subtraction is:\n");
        for(i=0; i<r1; i++){
            for(j=0; j<c1; j++){
                printf("%d ", c[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("\nThe matrices are not conformable");
    }
}

void mult(){
    int i,j,k;
    if(c1 == r2){
        for(i=0; i<r1; i++){
            for(j=0; j<c2; j++){
                c[i][j] = 0;
                for(k=0; k<c1; k++){
                    c[i][j] += a[i][k] * b[k][j];
                }
            }
        }

        printf("\nThe resultant matrix is:\n");
        for(i=0; i<r1; i++){
            for(j=0; j<c2; j++){
                printf("%d ", c[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("\nIt is not possible to multiply the matrices");
    }
}

/* ---------- ONLY NEWLY ADDED FUNCTIONS ---------- */

void divide(){
    if(r1 == r2 && c1 == c2){
        int i,j;
        printf("\nThe division is (A / B):\n");
        for(i=0;i<r1;i++){
            for(j=0;j<c1;j++){
                if(b[i][j] != 0)
                    printf("%.2f ", (float)a[i][j] / b[i][j]);
                else
                    printf("0 ");
            }
            printf("\n");
        }
    } else {
        printf("\nThe matrices are not conformable");
    }
}

void sort(){
    int i,j,k=0,temp;
    int arr[ROW*COL];

    for(i=0;i<r1;i++)
        for(j=0;j<c1;j++)
            arr[k++] = a[i][j];

    for(i=0;i<k-1;i++)
        for(j=0;j<k-i-1;j++)
            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }

    printf("\nSorted first matrix:\n");
    k=0;
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++)
            printf("%d ", arr[k++]);
        printf("\n");
    }
}

void search(){
    int num,i,j,flag=0;
    printf("\nEnter element to search in first matrix: ");
    scanf("%d",&num);

    for(i=0;i<r1;i++)
        for(j=0;j<c1;j++)
            if(a[i][j] == num){
                printf("Found at position (%d,%d)\n", i+1, j+1);
                flag=1;
            }

    if(flag == 0)
        printf("Element not found");
}

/* ---------- MENU (UNCHANGED) ---------- */
void menu(){
    printf("\n1 - Add");
    printf("\n2 - Subtract");
    printf("\n3 - Multiply");
    printf("\n4 - Divide (not implemented)");
    printf("\n5 - Sort the array (not implemented)");
    printf("\n6 - Search the array (not implemented)");
    printf("\n7 - Exit");
}

/* ---------- MAIN (ONLY SWITCH UPDATED) ---------- */
int main(){
    int choice;
    scanArray();
    displayArray();

    while(1){
        menu();
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1: add(); break;
            case 2: sub(); break;
            case 3: mult(); break;
            case 4: divide(); break;
            case 5: sort(); break;
            case 6: search(); break;
            case 7: exit(0);
            default: printf("\nInvalid choice");
        }
    }
    return 0;
}

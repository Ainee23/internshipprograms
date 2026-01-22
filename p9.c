#include<stdio.h>
#include<string.h>
#include<conio.h>
#define SIZE 2
struct Student {
    int sid;
    char name[50];
    float FEES;
}s[SIZE];
void scanStudentDetails();
void displayStudentDetails(struct Student t);
void deleteStudent();
void updateStudent();
void displayMenu();
int main() {

    FILE *fp;
    struct Student t;
    char fileName[30];
    int i;
    printf("Enter file name to store student data: ");
    scanf("%s", fileName);
    fp = fopen(fileName, "w+");
    scanStudentDetails();
    for(i = 0; i < SIZE; i++) {
        fwrite(&s[i], sizeof(s[i]), 1, fp);
    }
    printf("\nThe cursor position is %ld",ftell(fp));
    fseek(fp,0,SEEK_SET);
    printf("\nThe cursor position is %ld",ftell(fp));
    for(i = 0; i < SIZE; i++) {
        fread(&t, sizeof(t), 1, fp);
        displayStudentDetails(t);
    }
    fclose(fp);
    
    displayMenu();
    return 0;
}
void scanStudentDetails(){
    int i;
    for(i=0;i<SIZE;i++){
        printf("\nEnter the value of sid and name ");
        scanf("%d%s",&s[i].sid,s[i].name);
        printf("\n enter the fees");
        scanf("%f",&s[i].FEES);
    }
}
void displayStudentDetails(struct Student t){
    printf("\n sid\tname\tfees");
    printf("\n%d\t%s\t%.2f", t.sid, t.name, t.FEES);
}

void deleteStudent() {
    int sid;
    int i, j;
    printf("\nEnter student ID to delete: ");
    scanf("%d", &sid);
    
    for(i = 0; i < SIZE; i++) {
        if(s[i].sid == sid) {
            for(j = i; j < SIZE-1; j++) {
                s[j] = s[j+1];
            }
            printf("\nStudent record deleted successfully!");
            return;
        }
    }
    printf("\nStudent ID not found!");
}

void updateStudent() {
    int sid;
    int i;
    printf("\nEnter student ID to update: ");
    scanf("%d", &sid);
    
    for(i = 0; i < SIZE; i++) {
        if(s[i].sid == sid) {
            printf("\nEnter new name: ");
            scanf("%s", s[i].name);
            printf("\nEnter new fees: ");
            scanf("%f", &s[i].FEES);
            printf("\nStudent record updated successfully!");
            return;
        }
    }
    printf("\nStudent ID not found!");
}

void displayMenu() {
    int choice;
    int continueMenu = 1;
    
    while(continueMenu) {
        printf("\n\n=== STUDENT MANAGEMENT SYSTEM ===");
        printf("\n1. Display Student Details");
        printf("\n2. Update Student Details");
        printf("\n3. Delete Student Details");
        printf("\n4. Exit");
        printf("\n\nEnter your choice (1-4): ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("\n--- Student Records ---");
                for(int i = 0; i < SIZE; i++) {
                    displayStudentDetails(s[i]);
                }
                break;
                
            case 2:
                updateStudent();
                break;
                
            case 3:
                deleteStudent();
                break;
                
            case 4:
                printf("\nExiting program. Thank you!");
                continueMenu = 0;
                break;
                
            default:
                printf("\nInvalid choice! Please enter a number between 1-4.");
        }
    }
}

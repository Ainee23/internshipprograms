#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 1000

// Structure definition
struct Student {
    int rno;
    char name[50];
    int std;
    int marks;
    int active;
};

// Global variables
struct Student srecords[SIZE];
int sindex = 0, rnos = 1;

// Function declarations
void printStudent(struct Student s);
void addStudent();
void updateStudentById();
void deleteStudentById();
void searchStudentById();
void displayStudents();
void sortStudentByMarks();

void printStudent(struct Student s) {
  printf("\n%d\t%s\t%d\t%d", s.rno, s.name, s.std, s.marks);
}

void addStudent() {
    struct Student s;
    if (sindex == SIZE) {
        printf("\nStudent List is full.");
        return;
    }

    s.rno = rnos;
    printf("\nEnter Name : ");
    scanf("%49s", s.name);
    printf("\nEnter Std : ");
    scanf("%d", &s.std);
    printf("\nEnter Marks : ");
    scanf("%d", &s.marks);
    s.active = 1;

    srecords[sindex] = s;
    sindex++;
    rnos++;
    printf("\nStudent record successfully inserted!");
}

void updateStudentById() {
    int i, rno, flag = 1;
    printf("\nEnter Rno to update student record: ");
    scanf("%d", &rno);
    for (i = 0; i < sindex; i++) {
        if (srecords[i].rno == rno) {
            printf("\nEnter Name : ");
            scanf("%49s", srecords[i].name);
            printf("\nEnter Std : ");
            scanf("%d", &srecords[i].std);
            printf("\nEnter Marks : ");
            scanf("%d", &srecords[i].marks);
            flag = 0;
            printf("\nStudent Rno : %d updated successfully.", srecords[i].rno);
            break;
        }
    }
    if (flag) {
        printf("\nStudent Rno : %d not found.", rno);
    }
}

void deleteStudentById() {
    int i, rno, flag = 1;
    printf("\nEnter Rno to delete student record: ");
    scanf("%d", &rno);
    for (i = 0; i < sindex; i++) {
        if (srecords[i].rno == rno) {
            srecords[i].active = 0;
            printf("\nStudent Rno : %d deleted successfully.", srecords[i].rno);
            flag = 0;
            break;
        }
    }
    if (flag) {
        printf("\nStudent Rno : %d not found.", rno);
    }
} // end of deleteStudentById

void searchStudentById() {
    int i, rno, flag = 1;
    printf("\nEnter Rno to search student record: ");
    scanf("%d", &rno);
    for (i = 0; i < sindex; i++) {
        if (srecords[i].rno == rno) {
            printStudent(srecords[i]);
            flag = 0;
            break;
        }
    }
    if (flag) {
        printf("\nStudent Rno : %d not found.", rno);
    }

} // end of searchStudentById

void displayStudents() {
    int i;
    if (sindex == 0) {
        printf("\nNo student records available.");
        return;
    }

    printf("\nRno\tName\tStd\tMarks");
    for (i = 0; i < sindex; i++) {
        if (srecords[i].active == 1) {
            printStudent(srecords[i]);
        }
    }

} // end of displayStudents

void sortStudentByMarks() {
    int choice;
    printf("\n Enter choice.. \n1. Ascending\n2. Descending : ");
    scanf("%d", &choice);
    struct Student temp;
    int i, j;
    if (sindex == 0) {
        printf("\nNo student records available.");
        return;
    }

    for (i = 0; i < sindex; i++) {
      for (j = i + 1; j < sindex; j++) {
        if(choice == 1) {
          if (srecords[i].marks > srecords[j].marks) {
              temp = srecords[i];
              srecords[i] = srecords[j];
              srecords[j] = temp;
          }
        } 
        else {
          if (srecords[i].marks < srecords[j].marks) {
              temp = srecords[i];
              srecords[i] = srecords[j];
              srecords[j] = temp;
          }
        }

      } // end of inner for
    } // end of outer for
    printf("\nStudent records sorted by marks.");
    displayStudents();
} // end of sortStudentByMarks


int main(){
    int choice;
    do {
        printf("\n\nEnter your choice:");
        printf("\n1) Add Student");
        printf("\n2) Update Student By Id");
        printf("\n3) Delete Student By Id");
        printf("\n4) Display All Student Information");
        printf("\n5) Search Student By Id");
        printf("\n6) Sort Students By Marks");
        printf("\n7) Exit");
        printf("\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: updateStudentById(); break;
            case 3: deleteStudentById(); break;
            case 4: displayStudents(); break;
            case 5: searchStudentById(); break;
            case 6: sortStudentByMarks(); break;
            case 7: 
                printf("\nExiting Student Application...");
                exit(0);
        }
    }while (choice != 7);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>

struct student {
    int rno;
    char name[50];
    int std;
    int marks;
};
//global function
struct student scandata(struct student s) {
    printf("Enter roll number: ");
    scanf("%d", &s.rno);
    printf("Enter name: ");
    scanf("%s", s.name);
    printf("Enter standard: ");
    scanf("%d", &s.std);
    printf("Enter marks: ");
    scanf("%d", &s.marks);
    return s;
}
void dispData(struct student s) {
    printf("\n%d\t%s\t%d\t%d", s.rno, s.name, s.std, s.marks);
}
int main(){
    struct student s[3];
    int i;
    for(i=0; i<3; i++){
        s[i] = scandata(s[i]);
    }
    for(i=0; i<3; i++){
        dispData(s[i]);
    }
    return 0;
}
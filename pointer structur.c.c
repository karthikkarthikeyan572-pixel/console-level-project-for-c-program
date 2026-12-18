#include <stdio.h>
struct student{
    int id;
    char name[30];
    float mark;
};
int main(){
    struct student s1={
        101,"sunthara pandi",89.5
        };
        //create structure pointer
        struct student*ptr;
        //store the address of s1
        ptr=&s1;
        printf("STUDENT DETAILS\n");
        printf("ID:%d\n",ptr->id);
        printf("NAME:%s\n",ptr->name);
        printf("MARK:%2f\n",ptr->mark);
        ptr->mark=95.0;
        printf("\nUpdated mark:%2f\n",s1.mark);
        return 0;
    }

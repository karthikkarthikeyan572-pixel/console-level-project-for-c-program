#include <stdio.h>

struct student {
    long id;
    char name[30];
    float mark;
};

int main() {
    struct student students[3] = {
        {101, "dinesh", 95.3},
        {102, "arun", 85.3},
        {103, "prathip", 99.5}
    };

    printf("%ld %s %.1f\n", students[0].id, students[0].name, students[0].mark);
    printf("%ld %s %.1f\n", students[1].id, students[1].name, students[1].mark);
    printf("%ld %s %.1f\n", students[2].id, students[2].name, students[2].mark);



    return 0;
}

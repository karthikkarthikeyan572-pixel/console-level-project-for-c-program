/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

struct Address {
    char city[20];
    int pin;
};

struct Employee {
    int id;
    char name[20];
    char dept[20];
    float salary;
    int age;
    struct Address addr;
};

int main() {
    struct Employee e1 = {1,"dinesh","IT",623603., 25, {"ramanathapuram", }};
    struct Employee e2 = {2, "kewin", "HR", 100001, 24, {"viruthunagar", 626101}};

    struct Employee *p = &e1;
    p->salary = 60000;
    p->addr.pin = 641001;

    printf("%d %s %s %.2f %d %s %d\n", e1.id, e1.name, e1.dept, e1.salary, e1.age, e1.addr.city, e1.addr.pin);
    printf("%d %s %s %.2f %d %s %d\n", e2.id, e2.name, e2.dept, e2.salary, e2.age, e2.addr.city, e2.addr.pin);

    return 0;
}

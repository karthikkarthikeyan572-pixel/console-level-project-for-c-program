#include <stdio.h>

struct Address{
    int doorNo;
    char city[30];
    int pincode;
    
};
struct Employee{
    int id;
    char name[30];
    float salary;
    struct Address address;
};
int main(){
    struct Employee e1={
        101,
       "karthik",
        45000,
        {25,"pudukkottai",614618}
    };
    printf("EMPLOYEE DETAILS\n");
    printf("ID:%d\n",e1.id);
    printf("NAME:%s\n",e1.name);
    printf("SALARY:%.2f\n",e1.salary);
     printf("\nADDRESS DETAILS\n");
     printf("Door Number:%d\n",e1.address.doorNo);
     printf("city:%s\n",e1.address.city);
     printf("pincode:%d\n",e1.address.pincode);
     return 0;
}
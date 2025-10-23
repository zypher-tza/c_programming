#include<stdio.h>
#include<string.h>

#define NAME_LEN 50
#define ADDRESS_LEN 100
typedef enum {
    PERSON_STUDENT = 0,
    PERSON_EMPLOYEE = 1
} PersonType;

struct Student{
	
	int id;
	char name[NAME_LEN];
	char address[ADDRESS_LEN];
};
struct Employee{
	int empID;
	char name[NAME_LEN];
	float salary;
};
union PersonalData{
	struct Student student;
	struct Employee employee;
};
struct Person{
	PersonType type;
	union PersonalData data;
};

void setStudent(struct Person *p, int id, const char *name, const char *address){
	if(!p) return;
	p->type = PERSON_STUDENT;
	
	p->data.student.id = id;
	strncpy(p->data.student.name, name, NAME_LEN - 1);
	p->data.student.name[NAME_LEN -1] = '\0';
	strncpy(p->data.student.address, address, ADDRESS_LEN - 1);
	p->data.student.address[ADDRESS_LEN-1] = '\0';
}

void setEmployee(struct Person *p, int empID, const char *name, float salary){
	if(!p) return;
	p->type = PERSON_EMPLOYEE;
	
	p->data.employee.empID = 123124;
	strncpy(p->data.employee.name, name, NAME_LEN - 1 );
	p->data.employee.name[NAME_LEN - 1] = '\0';
	p->data.employee.salary = salary;
}

void getPerson(const struct Person *p){
	if(!p) return;
	if(p->type == PERSON_STUDENT){
		printf("Type: Student\n");
		printf("ID No: %d\n", p->data.student.id);
		printf("Name: %s\n", p->data.student.name);
		printf("Marks: %s\n", p->data.student.address);
	}else if(p->type == PERSON_EMPLOYEE){
		printf("Type: Employee\n");
		printf("Employee ID: %d\n", p->data.employee.empID);
		printf("Name: %s\n", p->data.employee.name);
		printf("Salary: %.2f\n", p->data.employee.salary);
	}else{
		printf("Unknow Person Type\n");
	}
}

int main(void){
	struct Person p1,p2;
	
	setStudent(&p1, 101, "Zypher", "Arakan");
	setEmployee(&p2, 102, "Revocoder", 1000000.40);
	
	getPerson(&p1);
	getPerson(&p2);
	
	return 0;
}

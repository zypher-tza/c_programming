#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int rollNo;
	float marks;
};
struct Employee{
	char name[50];
	int empId;
	float salary;
};

union PersonData{
	struct Student student;
	struct Employee employee;
};
struct Person{
	int type;
	union PersonData data;
};
int main(){
	struct Person p1, p2;
	p1.type = 0;
	strcpy(p1.data.student.name, "Zypher");
	p1.data.student.rollNo = 101;
	p1.data.student.marks = 88.5;
	
	 p2.type = 1;
    	 strcpy(p2.data.employee.name, "Revocoder");
    	 p2.data.employee.empId = 5001;
    	 p2.data.employee.salary = 75000.0;
	
	 printf("=== Person 1 ===\n");
       	 	if (p1.type == 0) {
			printf("Type: Student\n");
			printf("Name: %s\n", p1.data.student.name);
			printf("Roll No: %d\n", p1.data.student.rollNo);
			printf("Marks: %.2f\n", p1.data.student.marks);
    		}

    	 printf("\n=== Person 2 ===\n");
	        if (p2.type == 1) {
			printf("Type: Employee\n");
			printf("Name: %s\n", p2.data.employee.name);
			printf("Employee ID: %d\n", p2.data.employee.empId);
			printf("Salary: %.2f\n", p2.data.employee.salary);
	    	}
				
	return 0;
}

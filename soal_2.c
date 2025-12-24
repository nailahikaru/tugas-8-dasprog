#include <stdio.h>
#define STR_LENGTH 50 

typedef struct {     
	char college_name[STR_LENGTH],          
	student_name[STR_LENGTH],          
	country[STR_LENGTH];     
	int code; } university_t;

int main(){

    university_t college;
    printf("Fill out your information:\n");
    printf("Collage name : "); fgets(college.college_name, 50, stdin);
    printf("Student name : "); fgets(college.student_name, 50, stdin);
    printf("Country : "); fgets(college.country, 50, stdin);
    printf("Code : "); scanf("%d", &college.code);

    printf("\n");

    printf("Your information:\n");
    printf("Collage name : %s", college.college_name);
    printf("Student name : %s", college.student_name);
    printf("Country : %s", college.country);
    printf("Code : %d", college.code);
return 0;
}
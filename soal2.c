#include <stdio.h>
#include <string.h>
#define STR_LENGTH 100 

typedef struct {     
	char name[STR_LENGTH],          
	ID [6],          
	country[STR_LENGTH],     
	phone[STR_LENGTH],     
	department[STR_LENGTH];     
	int age; long long salary;} employees;

int main(){

	employees iron [100];

	int n;
	scanf("%d", &n);

	for (int i = 0; i < n; i++){
		scanf("%s %s %d %s %s %s %lld", &iron[i].name, &iron[i].ID, &iron[i].age, &iron[i].country, &iron[i].phone, &iron[i].department, &iron[i].salary);
	}
	
	printf("\n");
	
	for (int i = 0; i < n-1; i++){
		for (int j = i+1; j < n; j++){
			if ((strcmp(iron[i].country,iron[j].country)) > 0){
				employees temp = iron[i];
            	iron[i] = iron[j];
            	iron[j] = temp;
			}
			
		}
		
	}
	
	for (int i = 0; i < n; i++){
		printf("%s %s %d %s %s %s %lld\n", iron[i].name, iron[i].ID, iron[i].age, iron[i].country, iron[i].phone, iron[i].department, iron[i].salary);
	}
	

return 0;
}
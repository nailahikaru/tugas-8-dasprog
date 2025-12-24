#include <stdio.h>
#include <string.h>

typedef struct{
    int xx, yy, zz, mm;
    char name[50];
} address_t;


void scan_address(address_t *temp){
    scanf("%d.%d.%d.%d %s", &temp->xx, &temp->yy, &temp->zz, &temp->mm, temp->name);
}

void print_address(int n, address_t temp[]){
    for (int i = 0; i < n; i++){
        printf("%d.%d.%d.%d %s\n", temp[i].xx, temp[i].yy, temp[i].zz, temp[i].mm,temp[i].name);
    }
}

void local_address(int n, address_t temp[]){
    for (int i = 0; i < n-1; i++){
		for (int j = i+1; j < n; j++){
			if ((temp[i].xx==temp[j].xx) && (temp[i].yy==temp[j].yy)){
				printf("Machines %s and %s are on the same local network.\n", temp[i].name, temp[j].name);
			}
			
		}
		
	}
}

int main(){
    
    address_t doxed[100];
    int count = 0;

    while (1){
        scan_address(&doxed[count]);

        if (doxed[count].xx == 0 &&
            doxed[count].yy == 0 &&
            doxed[count].zz == 0 &&
            doxed[count].mm == 0 &&
            strcmp(doxed[count].name, "none") == 0) {
            break;
        }

        count++;

        if (count == 100) 
            break;

    }

    printf("\n");
    
    local_address(count, doxed);
    
    printf("\n");
    printf("List of all addresses:\n");
    print_address(count, doxed);

    
    

return 0;
}
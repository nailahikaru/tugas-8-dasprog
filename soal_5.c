#include <stdio.h>
#include <string.h>

#define l 100
#define week 7

struct address{
    char street_address[l], city[l], state[l], zip[l];
};

struct work_schedule{
    char work_report[l], work_description[l], time[l], day[l];
};

typedef struct {
    long long salary;
    char departmen[l];
    struct address live;
    struct work_schedule perweek[week];
} employee;

// Fungsi untuk menghapus newline yang ditambahkan fgets
void clearNewline(char *str){
    str[strcspn(str, "\n")] = 0;
}

int main(){

    employee budi;

    printf("Insert Budi's personal information:\n");

    // Input salary
    printf("Insert Budi's salary (in Rp) : ");
    scanf("%lld", &budi.salary);
    getchar(); // buang newline setelah scanf

    // Input departmen
    printf("Insert Budi's departmen : ");
    fgets(budi.departmen, l, stdin); clearNewline(budi.departmen);

    // Input alamat
    printf("Insert Budi's street address : "); 
    fgets(budi.live.street_address, l, stdin); clearNewline(budi.live.street_address);

    printf("Insert Budi's city : "); 
    fgets(budi.live.city, l, stdin); clearNewline(budi.live.city);

    printf("Insert Budi's state : "); 
    fgets(budi.live.state, l, stdin); clearNewline(budi.live.state);

    printf("Insert Budi's zip : "); 
    fgets(budi.live.zip, l, stdin); clearNewline(budi.live.zip);

    printf("\nInsert Budi's one week work reports\n"); 
    for (int i = 0; i < week; i++){
        printf("=====================Week %d report===================\n", i+1);

        printf("Work report : "); 
        fgets(budi.perweek[i].work_report, l, stdin); clearNewline(budi.perweek[i].work_report);

        printf("Work description : "); 
        fgets(budi.perweek[i].work_description, l, stdin); clearNewline(budi.perweek[i].work_description);

        printf("Deadline time : "); 
        fgets(budi.perweek[i].time, l, stdin); clearNewline(budi.perweek[i].time);

        printf("Deadline : "); 
        fgets(budi.perweek[i].day, l, stdin); clearNewline(budi.perweek[i].day);

        printf("\n");
    }

    printf("==========================Data saved=========================\n\n");

    printf("Budi's personal information:\n");
    printf("Budi's salary (in Rp) : %lld\n", budi.salary);
    printf("Budi's departmen : %s\n", budi.departmen);
    printf("Budi's street address : %s", budi.live.street_address);
    printf("Budi's city : %s", budi.live.city);
    printf("Budi's state : %s", budi.live.state);
    printf("Budi's zip : %s", budi.live.zip);
    printf("\n");
    printf("Budi's one week work reports\n"); 
    for (int i = 0; i < week; i++){
        printf("=====================Week %d report===================\n",i+1);
        printf("Work report : %s\n", budi.perweek[i].work_report);
        printf("Work description : %s\n", budi.perweek[i].work_description);
        printf("deadline time : %s\n", budi.perweek[i].time);
        printf("Deadline : %s\n", budi.perweek[i].day);
        printf("\n");
    }




return 0;
}
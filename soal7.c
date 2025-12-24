#include <stdio.h>
#include <string.h>

typedef struct {
    double N1, N2, V1, I1, V2, I2;
} transformer_t;

void v_out(transformer_t *t){
    t->V2 = t->V1 * t->N2 / t->N1;
}

void i_out(transformer_t *t){
    t->I2 = t->I1 * t->N1 / t->N2;
}

// set N1 agar menghasilkan V2 yang diinginkan
void set_n1_for_v2(transformer_t *t, double V2_desired) {
    t->N1 = (t->V1 * t->N2) / V2_desired;
}

// set V1 agar menghasilkan V2 yang diinginkan
void set_v1_for_v2(transformer_t *t, double V2_desired) {
    t->V1 = V2_desired * (t->N1 / t->N2);
}

// set N2 agar menghasilkan V2 yang diinginkan
void set_n2_for_v2(transformer_t *t, double V2_desired) {
    t->N2 = (V2_desired * t->N1) / t->V1;
}

// set N2 agar menghasilkan I2 yang diinginkan
void set_n2_for_i2(transformer_t *t, double I2_desired) {
    t->N2 = (t->I1 * t->N1) / I2_desired;
}


void print(transformer_t *temp){
    printf("Result:\n");
    printf("N1 : %.1lf\nN2: %.1lf\nV1 : %.1lf\nV2 : %.1lf\nI1 : %.1lf\nI2 : %.1lf\n", 
    temp->N1, temp->N2, temp->V1, temp->V2, temp->I1, temp->I2);
}

int main(){
    transformer_t mytrafo;
    printf("Input your trafo stat:\n");
    scanf("%lf %lf %lf %lf", &mytrafo.N1, &mytrafo.N2, &mytrafo.V1, &mytrafo.I1);

    printf("\n");
    v_out(&mytrafo);
    i_out(&mytrafo);
    print(&mytrafo);

    while (1){
        int want;
        printf("what your want?\n");
        printf("1. V2\n2. I2\n3. no\n");
        scanf("%d", &want);
        double desire=0.0;

        if (want == 1){
            printf("What is your desire V2 : ");
            scanf("%lf", &desire);

            printf("What do you want to know:\n");
            printf("1. N1\n2. V1\n3. N2\n");
            int what;
            scanf("%d", &what);

            if (what==1){
                set_n1_for_v2(&mytrafo, desire);
            } else if (what == 2){
                set_v1_for_v2(&mytrafo, desire);
            }else if (what==3){
                set_n2_for_v2(&mytrafo, desire);
            } else {
                break;
            }

            
        } else if (want == 2){
            printf("What is your desire I2 : ");
            scanf("%lf", &desire);
            set_n2_for_i2(&mytrafo, desire);
        } else {
            break;
        }
        
        v_out(&mytrafo);
        i_out(&mytrafo);
        print(&mytrafo);
        
    }
    

    
    

return 0;
}
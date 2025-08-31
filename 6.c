#include <stdio.h>

int main() {
    char name[50];
    int id;
    float basic, hra, da, ta, pf, pt, gross, net;

    printf("Enter Employee ID: ");
    scanf("%d", &id);
    printf("Enter Employee Name: ");
    scanf("%s", name);
    printf("Enter Basic Salary: ");
    scanf("%f", &basic);

    hra = 0.20 * basic;   
    da  = 0.10 * basic;   
    ta  = 0.05 * basic;   
    pf  = 0.12 * basic;   
    pt  = 200;            

    gross = basic + hra + da + ta;
    net   = gross - (pf + pt);

    printf("Employee ID   : %d\n", id);
    printf("Employee Name : %s\n\n", name);
    printf("Basic Salary  : %.2f\n", basic);
    printf("HRA (20%%)     : %.2f\n", hra);
    printf("DA  (10%%)     : %.2f\n", da);
    printf("TA  (5%%)      : %.2f\n", ta);
    printf("Gross Salary  : %.2f\n", gross);
    printf("PF (12%%)      : %.2f\n", pf);
    printf("PT (Fixed)    : %.2f\n", pt);
    printf("Net Salary    : %.2f\n", net);

    return 0;
}

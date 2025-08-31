#include<stdio.h>


void getMarks(float avg){
    printf("Calculating grade...\n");
    if(avg>=60){
        printf("Student has passed\n");
        if(avg>=80){
            printf("Grade:A\n");
        }else if(avg>=70){
            printf("Grade:B\n");
        }else if(avg>=60){
            printf("Grade:C\n");
        }
    }else{
        printf("Student has failed\n");
        if(avg>=50){
            printf("Grade:D\n");
        }else if(avg>=40){
            printf("Grade:F\n");
        }
    }
}

float getAvg(){
    int subCount;
    printf("Enter Number of Subjects: ");
    scanf("%d", &subCount);
    int subMarks[subCount];
    int sum = 0;
    for(int i = 0;i<=subCount;i++){
        printf("Enter the marks for subject %d: ",i+1);
        scanf("%d",&subMarks[i]);
        sum += subMarks[i];
    }
    float avg = (float)sum/subCount;
    return avg;
}

int main(){
    printf("Calculate Grade\n");
    float avg = getAvg();
    printf("Average Marks: %.2f\n",avg);
    getMarks(avg);
    return 0;
}
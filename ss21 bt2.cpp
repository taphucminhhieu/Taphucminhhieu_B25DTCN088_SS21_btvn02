#include <stdio.h>
#include <string.h> 
struct Student {
    char name[50]; 
    int age;     
    float grade;  
};

int main() {
    struct Student student1;

    printf("Nhap Ten hoc sinh : ");
    scanf("%49s", student1.name);

    printf("Nhap Tuoi hoc sinh: ");
    scanf("%d", &student1.age);

    printf("Nhap Diem trung binh (GPA): ");
    scanf("%f", &student1.grade);
    
    printf("Ten: %s\n", student1.name);
    printf("Tuoi: %d\n", student1.age);
    printf("Diem trung binh (GPA): %.2f\n", student1.grade);

    return 0;
}

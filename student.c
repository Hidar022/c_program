
#include <stdio.h>

struct Student {
    char name[50];
    int age;
};

void display(struct Student s) {
    printf("Name: %s\nAge: %d\n", s.name, s.age);
}

int main() {
    struct Student s1 = {"Aliyu bin Ahmad", 20};
    display(s1);
    return 0;
}
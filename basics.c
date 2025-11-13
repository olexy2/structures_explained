#include <stdio.h>
#include <string.h>


int main(){

    struct Person{ // creating a new structure called Person
        char name[20]; // declaration of new variables with different types
        char *surname; // check next comments to understand usage of pointer for 'string' type variables
        int age;    
        float height;
    };

    struct Person person1; // struct Person is like a type of variable and the person1 is like a variable 
    strcpy(person1.name, "Michael"); // you have o use strcpy() to copy an array of symbols
    person1.surname = "Olexy"; // or use a pointer (it's kind of complex topic lol)
    person1.age = 22;
    person1.height = 1.85;

    printf("name: %s, surname: %s age: %d, height: %.2f",person1.name, person1.surname, person1.age, person1.height); // printing

    return 0;
}
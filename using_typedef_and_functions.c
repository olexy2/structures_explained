#include <stdio.h>
#include <string.h>

// You can create a structure outside the main function

typedef struct Car{ // typedef causes possibility not to write 'struct' word every single time while using it
    char brand[20];
    char *registrationPlate;
    int horsePower;
    float timeTo100KmPerHour;
}Car_alias; // this is an alias. When you creating an 'object' you have to use this now
// so why can't i just write typedef struct, without 'Car' word (line: 6)? Yes, you can, until creating recursion structure..

void StructurePrint(Car_alias object); // function header

int main(){
    
    Car_alias sportsCar; // creating sports car 
    
    strcpy(sportsCar.brand, "BMW M3");
    sportsCar.registrationPlate = "WP 12345";
    sportsCar.horsePower = 511;
    sportsCar.timeTo100KmPerHour = 3.21;

    Car_alias regularCar; // creating regular car

    strcpy(regularCar.brand, "Volkswagen Golf 4");
    regularCar.registrationPlate = "WP 54321";
    regularCar.horsePower = 200;
    regularCar.timeTo100KmPerHour = 4.13;

    Car_alias electricCar = {
        "Tesla S Plaid",
        "EL MUSK9",
        1020,
        2.11,
    }; // This is a short form of creating an object


    StructurePrint(sportsCar); // declarations of function StructurePrint()
    StructurePrint(regularCar);
    StructurePrint(electricCar);


    return 0;
}

void StructurePrint(Car_alias object){ // function prototype
    printf("brand: %s\n", object.brand);
    printf("registration plate: %s\n", object.registrationPlate);
    printf("horse power: %d HP\n", object.horsePower);
    printf("time to 100km/h: %.2f\n", object.timeTo100KmPerHour);
}




#include<stdio.h>

typedef struct { // defining 3 new structures
    char brand[20];
    char *registrationPlate;
    int horsePower;
    float timeTo100KmPerHour;
}Car_alias;

typedef struct {
    char brand[20];
    char *registrationPlate;
    int horsePower;
    float timeTo100KmPerHour;
}Motorbike_alias;

typedef struct {
    char *brand;
    char *registrationPlate;
    int horsePower;
    float timeTo100KmPerHour;
}Boat_alias;

typedef struct{ // creating a new structure called 'Transport' which includes 3 other structures 
    Car_alias car[8]; // so i want to have 8 cars (indexing 0-7)
    Motorbike_alias motorcycle[4]; // 4 motorcycles
    Boat_alias yacht[2]; // 2 yachts
}Transport;

/*
IMPORTANT: in a clean C language structures and arrays have a constant size
in the compilation moment. It means you cant dynamically add new elements to this 
arrays

Car_car car[] <---- it won't work!
There are some methods to make an array dynamic in this case but its kinda complex for now
*/

int main(){

    Transport michaels_transport;
    michaels_transport.yacht[0].brand = "Brabus"; //creating a yacht number 0 (you can create yacht[0] to yach[1])
    michaels_transport.yacht[0].registrationPlate = "WPL 6969";
    michaels_transport.yacht[0].horsePower = 2060;
    michaels_transport.yacht[0].timeTo100KmPerHour = 6.51;

    printf("info: %f", michaels_transport.yacht[0].timeTo100KmPerHour);

    michaels_transport.yacht[5] = (Boat_alias){ // lets try to create illegal yach[5] out of range in short form
        "lambo",
        "MO 67",
        2980,
        5.25,
    };

    /*
    WARNING: Accessing out-of-bounds indices like yacht[2], yacht[5], etc.
    (when yacht has size 2) causes undefined behavior:
    - may overwrite other data (cars, motorcycles, other fields)
    - may corrupt local variables or pointers
    - may crash the program or seem to work incorrectly
    Always use valid indices: yacht[0] to yacht[1].
*/

    printf("info 2: %s", michaels_transport.yacht[5].brand);

    return 0;
}


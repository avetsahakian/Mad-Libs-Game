#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main(){ 

    char name[30] = "";
    char age[10] = "";
    char noun[20] = "";
    char number[15] = "";
    char verb1[15] = "";
    char verb2[15] = "";
    char adjective1[15] = "";
    char place[20] = "";
    char food[20] = "";
    char drink[20] = "";
    char adjective2[15] = "";

    printf("Enter person's name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    printf("Enter age: ");
    fgets(age, sizeof(age), stdin);
    age[strlen(age) - 1] = '\0';

    printf("Enter noun: ");
    fgets(noun, sizeof(noun), stdin);
    noun[strlen(noun) - 1] = '\0';

    printf("Enter number: ");
    fgets(number, sizeof(number), stdin);
    number[strlen(number) - 1] = '\0';

    printf("Enter verb1: ");
    fgets(verb1, sizeof(verb1), stdin);
    verb1[strlen(verb1) - 1] = '\0';

    printf("Enter verb2: ");
    fgets(verb2, sizeof(verb2), stdin);
    verb2[strlen(verb2) -1] = '\0';

    printf("Enter adjective1: ");
    fgets(adjective1, sizeof(adjective1), stdin);
    adjective1[strlen(adjective1) - 1] = '\0';
 
    printf("Enter place: ");
    fgets(place, sizeof(place), stdin);
    place[strlen(place) - 1] = '\0';

    printf("Enter food: ");
    fgets(food, sizeof(food), stdin);
    food[strlen(food) - 1] = '\0';

    printf("Enter drink: ");
    fgets(drink, sizeof(drink), stdin);
    drink[strlen(drink) - 1] = '\0';

    printf("Enter adjective2: ");
    fgets(adjective2, sizeof(adjective2), stdin);
    adjective2[strlen(adjective2) - 1] = '\0';



    printf("When %s was %s, her parents told her they were on a trip to China. They told her pack her %s. \n", name, age, noun);
    // printf("They told her pack her %s \n", noun);  
    printf("The plane ride was %s hours long, and She %s and %s.\n", number, verb1, verb2);
    //printf("She %s and %s \n", verb1, verb2);
    printf("When they got the China, she was very %s.", adjective1);
    printf("On the trip, they visited %s. They ate a lot of interesting things, inlcuding %s and %s \n", place, food, drink);
    printf("When it was time to go back to home, she was very %s, she said cant we stay longer ?", adjective2);

    return 0;
}

    
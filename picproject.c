#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

int getComputerChoice();
int getUserChoice();
void Winner(int getUserChoice, int getComputerChoice);

int main(){
    
    srand(time(NULL));

    printf("--------ROCK - PAPER - SCISSORS --------\n");

    int UserChoice = getUserChoice();
    int ComputerChoice = getComputerChoice();

    switch(UserChoice){
        case 1:
        printf("You chose Rock!\n");
        break;
        case 2:
        printf("You chose Paper!\n");
        break;
        case 3:
        printf("You chose Scissors!\n");
        break;
    }

    switch(ComputerChoice){
        case 1:
        printf("Computer chose Rock!\n");
        break;
        case 2:
        printf("Computer chose Paper!\n");
        break;
        case 3:
        printf("Computer chose Scissors!\n");
        break;
    }

    Winner(UserChoice, ComputerChoice);

    
      return 0;
}

int getComputerChoice()
{
    return (rand() % 3) +1;
} 

int getUserChoice(){

    int choice = 0;

    do{
        printf("Choose an option\n");
        printf("1. Rock\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

    }while(choice < 1 || choice > 3);
    return choice;
}

void Winner(int UserChoice, int ComputerChoice){

    if(UserChoice == ComputerChoice){
        printf("It Is A TIE!");
    }
    else if((UserChoice == 1 && ComputerChoice == 3) || (UserChoice == 2 && ComputerChoice == 1) || (UserChoice == 3 && ComputerChoice == 2)){
        printf("YOU WIN!");
    }
    else{
        printf("YOU LOSE!");
    }
    
}
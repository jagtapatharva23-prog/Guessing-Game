#include<stdio.h>
#include<stdlib.h>   //Check why these 2 header are used 
#include<time.h>


int main(){
    int random,guess;
    int no_guess=0;
    srand(time(NULL));  // srand()-Seed Random{Start generating random number},time(NULL)-Returns current time in seconds also every second the value changes
    //If we don't use time(NULL) then the same number will be generated time for the play.

    printf("Welcome To the Guessing Game!!\n");
    random = rand() % 100 + 1;  //rand() Generates random number and %100 gives range (0 to 99) and if +1 is added to it the range becomes (1 to 100)!

    do{
        printf("Please Enter your Guess between (1 to 100) :");
        scanf("%d",&guess);
        no_guess++;

        if(guess<random){
            printf("Guess larger Number!\n");
        }else if(guess>random){
            printf("Guess smaller Number!\n");
        }else 
        printf("Congratulations!! You have Guessed the Number Successfully in %d attempts\n ",no_guess);
    }while(guess != random);

    printf("Thanks for Playing :) \n Developed by Atharva_J");
    return 0;
}

// %10 ->range (0 to 9)
// % 50 → 0 to 49
// % 100 → 0 to 99
// % n → 0 to n-1
//time(NULL) provides that different starting arrangement.
//NULL → it simply returns the time and doesn’t store it anywhere.
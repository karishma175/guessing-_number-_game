#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));

    int num = (rand() % 100) + 1;

 int guess;
 int i=0,count = 0;
 while(i<5)
 {
 printf("Guess the number between 1 to 100 : \n");
 scanf("%d",&guess);
 if(guess > num){
     printf("Too high!\n");
 }
 else if(guess < num){
     printf("Too low!\n");
 }
 else if(guess == num){
     printf("Congratulations!!\n");
     break;
 }
 count++;
 }
 printf("total attempts : %d",count);
    

    return 0;
}

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main() { 
    printf("Welcome to game of gassing \n");
    int gusse_num;
    int com_num;
    int count = 0;
    int range = 10;
    printf("choose the number from 1 to 10 \n");
    
    com_num = (rand() % 10) +1;

    do{
        scanf("%d",&gusse_num);
    if(gusse_num > range){
        printf("bsdk sahi se number choose kr \n");
        printf("bakchodi mt kr laude \n");
    }
    else if(gusse_num < com_num){
        printf("you entered smaller number , choose number again \n");
        count++;
    }
    else if(gusse_num > com_num){
        printf("you entered bigger number , choose number again \n");
        count++;
    }
    else if(gusse_num == com_num){
        printf("congratulation you gusse the right number \n");
        printf("your score is %d",count);
        printf("the Game was develped by - Pankaj Maurya");
    }
    }while (gusse_num != com_num);

   

    
    // do
    // {
    //     /* code */
    // } while (/* condition */);
    

return 0;
}
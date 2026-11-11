#include <stdio.h>
#include <stdlib.h>
#include <windows.h>



void checkBalance(double balance);
double depositMoney();
double withdrawMoney(double balance);
int main()
{
    printf("/***WELCOME TO OUR BANK***/\n");
    Sleep(1000);
    printf("/***OPTION 1:CHECK BALANCE***/\n");
    Sleep(1000);
    printf("/***OPTION 2:DEPOSIT ***/\n");
    Sleep(1000);
    printf("/***OPTION 3: WITHDRAW***/\n");
    Sleep(1000);
    printf("/***OPTION 4: EXIT***/\n");
    Sleep(1000);

  double balance=0.0;
  int option=0;
  int correctPin = 2467;
  int userPin=0;
  int triesCounter =0;



 while(triesCounter < 3 && userPin != correctPin) {
        printf("Please enter your pin:");
   scanf("%d",&userPin);
     triesCounter++;
        if(userPin != correctPin && triesCounter <3){
    printf("Wrong pin!!!!\n");

  }else if(triesCounter > 2 && userPin != correctPin ){

  printf("Access denied\n");
  }
  else {
    printf("Access granted\n");
  }

  }


while(option != 4  && userPin == correctPin){
        printf("Please enter your option:");
    scanf("%d", &option);
   if(option == 1){
  checkBalance(balance);
   }else if (option == 2){
       balance += depositMoney();

   }else if (option == 3){
      balance -= withdrawMoney(balance);
   }
   else if((option >4) || (option < 1)){
    printf("Invalid option!\n");
   }else {
    printf("Thank you for using our bank.\n");
   }
}
    return 0;
}
void checkBalance(double balance){

printf("Your balance is %.2fKsh\n",balance);
}
double depositMoney(){
    double deposit=0.0;
     printf("Please enter amount to deposit:");
       scanf("%lf",&deposit);

        if( deposit <0 || deposit == 0 ){
       printf("Can not complete transaction invalid amount!!!!\n");
       }else{

       printf("You have deposited %.2fKsh\n",deposit);


    return deposit;
    }

}
double withdrawMoney(double balance){
    double amountWithdrawn =0.0;
    printf("Please enter amount to withdraw:");
    scanf("%lf", &amountWithdrawn);
    if(amountWithdrawn > balance){
        printf("Can not complete transaction amount withdrawn is larger than balance!\n");
    }else if( amountWithdrawn <0 || amountWithdrawn == 0 ){
       printf("Can not complete transaction invalid amount!!!!\n");
    }else {
     printf("You have withdrawn %.2fKsh\n", amountWithdrawn);
     return amountWithdrawn;}
    }




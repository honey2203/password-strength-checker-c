#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{

    int pass=0;
  do{
     char password[100];
    int digit=0;
    int upper=0;
    int lower=0;
   
    int space=1;
    int special=0 ;
   


  
    printf("-------PASSWORD CHECKER--------\n");
    printf("enter your password:");
    scanf("%s",password);

    //number check
    for(int i =0;password[i]!='\0';i++){



        if(isdigit(password[i])){
            digit=1;
        }
    }

    //lowe case check
    for( int j=0;password[j]!='\0';j++){

        if(islower(password[j])){
            lower=1;
        }
    }

    //upper case check
    for(int k =0 ; password[k]!='\0';k++){

        if (isupper(password[k])){
            upper=1;
        }
    }

    //speical char check
    for(int l = 0 ; password[l]!='\0';l++){

        if (!isalnum(password[l])){
            special=1;
        }
    }

    //space check
    for(int m = 0  ; password[m]!='\0';m++){

        if (isspace(password[m])){

            space=0;
        }
    }

    
    if(strlen(password)<7){

        printf("enter min 7 char\n");
        printf("weak password\n");

        
    }


    else if (digit==0){
        printf("enter some number\n");
        printf("weak password\n");

    }

    else if (upper==0){

        printf("weak password\n");
        printf("enter uppercase\n");
    }


    else if (lower==0){

        printf("weak password\n");
        printf("enter lowe case\n");
    }


    else if (special== 0){

        printf("medium password\n");
        printf("enter speical character \n ");
    }


    else if (space==0){
        printf("space in password is not allowed \n");


    }

    else {

        pass=1;

        printf("passowrd is strong\n");
        printf("thanks for visting \n");
    }
  }

  while(pass==0);


  return 0 ; 



}
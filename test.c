#include <stdio.h>
#include <string.h>


void findMe(){
    printf("can you find this function?\n");
} 



int main(int argc, char *argv[]){
    int someInt1 = 20;
    int someInt2 = 30;
    char testBuffer[8];
    
    printf("*********************************************************\n");
    printf("this will run the function findMe\n");
    findMe();
    printf("*********************************************************\n");
    
    printf("enter your string: ");
    gets(testBuffer);

    printf("your string is: %s\n",testBuffer);
    
    printf("\nALL DONE\n");
}

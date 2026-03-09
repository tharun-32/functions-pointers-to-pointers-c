#include <stdio.h>
int doublepointer(int *num);
int main(){
    printf("function that takes pointer to pointer and doubles the value\n");
    int userInput;
    printf("enter the value:");
    scanf("%d",&userInput);
    //*puserInput points to the address of userInput
    int *puserInput = &userInput;
    //**ppuserInput is a pointer that points to the address of another pointer
    int **ppuserInput = &puserInput;
    //passed the address of double pointer which is where puserInput is 
    doublepointer(*ppuserInput);
    printf("%d\n",userInput);
    return 0;
}
// takes the value of the given address which is *puserInput 
// which is pointing to userInput so takes value of userInput
int doublepointer(int *num){
    *num = *num * 2;
    return 0;
}

// Sahil Kadam
// 11. Word Length Guess
#include <stdio.h>
#include <string.h>
int main(void){
    char word[]="computer"; int g,n=(int)strlen(word);
    puts("Sahil Kadam");
    printf("Guess the word length: "); scanf("%d",&g);
    printf("Word: %s\n",word);
    puts(g==n?"Correct!":"Incorrect!");
    return 0;
}

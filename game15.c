// Sahil Kadam
// 15. Safe Code Guess
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void){
    int secret,guess;
    puts("Sahil Kadam");
    srand((unsigned)time(NULL)); secret=rand()%900+100;
    printf("Enter 3-digit code: "); scanf("%d",&guess);
    if(guess==secret) puts("Safe unlocked!");
    else printf("Access denied. Code: %d\n",secret);
    return 0;
}

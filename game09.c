// Sahil Kadam
// 9. Lucky Wheel
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void){
    int pick,spin;
    puts("Sahil Kadam");
    srand((unsigned)time(NULL));
    printf("Pick 1-10: "); scanf("%d",&pick); spin=rand()%10+1;
    printf("Wheel: %d\n",spin);
    puts(pick==spin?"Jackpot!":"No match");
    return 0;
}

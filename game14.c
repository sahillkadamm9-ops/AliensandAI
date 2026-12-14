// Sahil Kadam
// 14. Treasure Door
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void){
    int door,treasure;
    puts("Sahil Kadam");
    srand((unsigned)time(NULL)); treasure=rand()%3+1;
    printf("Choose door 1, 2 or 3: "); scanf("%d",&door);
    if(door==treasure) puts("Treasure found!");
    else printf("Empty room. Treasure was in door %d\n",treasure);
    return 0;
}

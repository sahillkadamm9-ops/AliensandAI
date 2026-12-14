// Sahil Kadam
// 13. Reaction Key Test
#include <stdio.h>
int main(void){
    char key;
    puts("Sahil Kadam");
    puts("REACTION TEST: Type G and press Enter.");
    scanf(" %c",&key);
    puts((key=='G'||key=='g')?"Good response!":"Wrong key. Try again.");
    return 0;
}

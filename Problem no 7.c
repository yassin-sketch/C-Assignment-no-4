#include <stdio.h>
#include <string.h>

int main() {
    char word[] = "bat";       
    int len = strlen(word);    

    if (len < 2) {
        printf("Word too short!\n");
        return 1;
    }

    char result[4];            
    result[0] = word[len - 1]; 
    result[1] = ' ';           
    result[2] = word[len - 2]; 
    result[3] = '\0';          

    printf("%s\n", result);    

    return 0;
}

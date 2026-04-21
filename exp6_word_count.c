#include <stdio.h>

int main() {
    char sentence[100];
    int count = 0, i = 0;
    
    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    
    while(sentence[i] != '\0') {
        // Increment count when a space/newline is found and previous char wasn't a space
        if((sentence[i] == ' ' || sentence[i] == '\n' || sentence[i] == '\t') && 
            i > 0 && sentence[i-1] != ' ' && sentence[i-1] != '\t') {
            count++;
        }
        i++;
    }
    
    printf("Number of words = %d\n", count);
    return 0;
}

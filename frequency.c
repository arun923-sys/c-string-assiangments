#include <stdio.h>
#include <string.h>

// Function to count the frequency of a given word in a sentence
int countWordFrequency(char sentence[], char target[]) {
    int count = 0;
    // Delimiters to separate words cleanly (handles spaces and basic punctuation)
    const char delimiters[] = " ,.!?\t\n";
    
    // Create a copy so the original sentence is not modified by strtok
    char tempSentence[500];
    strcpy(tempSentence, sentence);

    char *token = strtok(tempSentence, delimiters);
    while (token != NULL) {
        if (strcmp(token, target) == 0) {
            count++;
        }
        token = strtok(NULL, delimiters);
    }
    
    return count;
}

int main() {
    char sentence[500];
    char word[50];

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    printf("Enter the word to count: ");
    scanf("%s", word);

    int frequency = countWordFrequency(sentence, word);
    printf("The word '%s' appears %d time(s) in the sentence.\n", word, frequency);

    return 0;
}
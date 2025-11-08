#ifndef MYLIB_H
#define MYLIB_H
void checkCharacter(char ch) {
    if (isalpha(ch)) {  
        printf("%c is an alphabet.\n", ch);
        char lower = tolower(ch);
        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
            printf("%c is a vowel.\n", ch);
        } else {
            printf("%c is a consonant.\n", ch);
        }
    }
    else if (isdigit(ch)) { 
        printf("%c is a numeric digit.\n", ch);
    }
    else { 
        printf("%c is a special character.\n", ch);
    }
}
#endif
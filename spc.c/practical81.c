include <stdio.h>
int main(void) {
    char line[201];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;
    if (fgets(line, sizeof(line), stdin) == NULL) {
        return 0;
    }
    for (int i = 0; line[i] != '\0' && line[i] != '\n'; i++) {
        char c = line[i];
        if (c >= 'A' && c <= 'Z') {
            c = c - 'A' + 'a';
        }
        if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        } else if (c >= '0' && c <= '9') {
            digits++;
        } else if (c == ' ') {
            spaces++;
        }
    }
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    return 0;
}

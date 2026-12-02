#include <stdio.h>
#include <string.h>

int isAnagram(const char *s, const char *t) {
    if (strlen(s) != strlen(t)) {
        return 0;
    }

    int count[26] = {0};

    
    for (int i = 0; s[i] != '\0'; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }

    
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    char s[100001], t[100001];

    printf("Enter string s: ");
    if (scanf("%100000s", s) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter string t: ");
    if (scanf("%100000s", t) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (isAnagram(s, t)) {
        printf("Anagram\n");
    } else {
        printf("Not Anagram\n");
    }
    return 0;
}

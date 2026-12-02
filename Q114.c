#include <stdio.h>
#include <string.h>

int longestUniqueSubstring(const char *s) {
    int lastSeen[256];
    for (int i = 0; i < 256; i++) {
        lastSeen[i] = -1;
    }

    int maxLen = 0;
    int start = 0; 

    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];

        
        if (lastSeen[c] >= start) {
            start = lastSeen[c] + 1;
        }

        lastSeen[c] = i;

        int len = i - start + 1;
        if (len > maxLen) {
            maxLen = len;
        }
    }
    return maxLen;
}

int main(void) {
    char s[100001];

    printf("Enter string: ");
    if (fgets(s, sizeof(s), stdin) == NULL) {
        printf("0\n");
        return 0;
    }

    
    s[strcspn(s, "\r\n")] = '\0';

    printf("%d\n", longestUniqueSubstring(s));
    return 0;
}

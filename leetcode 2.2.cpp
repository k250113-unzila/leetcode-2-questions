#include <stdio.h>

void reverseArray(char s[], int n) {
    int start = 0, end = n - 1;
    while (start < end) {
        // Swap characters
        char temp = s[start];
        s[start] = s[end];
        s[end] = temp;
        start++;
        end--;
    }
}

int main() {
    

    // Example 2
    char s2[] = {'H','a','n','n','a','h'};
    int n2 = sizeof(s2)/sizeof(s2[0]);
    reverseArray(s2, n2);

    printf("Reversed Example 2: ");
    for(int i = 0; i < n2; i++) {
        printf("%c ", s2[i]);
    }
    printf("\n");

    return 0;
}


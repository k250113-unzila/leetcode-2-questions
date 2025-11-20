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
    // Example 1
    char s1[] = {'h','e','l','l','o'};
    int n1 = sizeof(s1)/sizeof(s1[0]);
    reverseArray(s1, n1);

    printf("Reversed Example 1: ");
    for(int i = 0; i < n1; i++) {
        printf("%c ", s1[i]);
    }
    printf("\n");

   

    return 0;
}


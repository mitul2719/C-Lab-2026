#include <stdio.h>

int get_string_length() {
    char str[100];
    int length = 0;
    
    printf("Enter a line of text: ");
    scanf("%[^\n]", str);
    
    char *ptr = str;
    
    while (*ptr != '\0') {
        length++;
        ptr++;
    }
    
    return length;
}
int main() {
    int len = get_string_length();
    printf("Length of the string is: %d\n", len);
    return 0;
}
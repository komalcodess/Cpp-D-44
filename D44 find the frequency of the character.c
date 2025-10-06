#include <stdio.h>
#include <string.h>
int main() {
    char str[107];
    int freq[216]={0};
    printf("Enter a string: ");
    gets(str);
    for(int i=0;i<strlen(str);i++)
        freq[(unsigned char)str[i]]++;
    printf("Character frequencies:\n");
    for(int i=0;i<216; i++)
        if(freq[i] != 0)
            printf("%c = %d\n", i, freq[i]);
}

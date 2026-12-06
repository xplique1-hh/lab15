#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

int main(void) {
    char s[256];
    puts("Введите строку:");
    fgets(s, sizeof(s), stdin);
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n')
        s[len - 1] = '\0';
    int count = 0;
    int letters = 0;
    for (int i = 0; ; i++) {
        unsigned char c = s[i];
        if (c == ' ' || c == '\0') {
            if (letters == 2)
                count++;
            letters = 0;
            if (c == '\0')
                break;
        }
        else if (isalpha(c) || c >= 128) {
            letters++;
        }
    }
    printf("Количество двухбуквенных слов: %d\n", count);
    return 0;
}
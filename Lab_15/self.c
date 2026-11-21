#include <stdio.h>

int digits(const char *input, char *output) {
    int i = 0;
    int j = 0;

    while (input[i] != '\0') {
        if (input[i] >= '0' && input[i] <= '9') {
            output[j] = input[i];
            j++;
        }
        i++;
    }
    output[j] = '\0';
    printf("[%s\n]", output);
}

int main(void)
{
    char result[31];

    digits("a1 b20", result);
    digits("abc", result);
    digits("007", result);
    digits("123345678901233456789012334567890", result);
    
    return 0;
}

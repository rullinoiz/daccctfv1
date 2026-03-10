#include <stdio.h>

const char garbage[] = "According to all known laws of aviation,\0there is no way a bee should be able to fly.\0It's wings are too small to get\0its fat body little off the ground.\0The bee, of course, flies anyway because\0bees don't care what humans\0think is impossible.";
const char flag[] = "{{flag}}";

void encryptString(const char* in, char* out, const int length);

int main() {
    char encrypted[sizeof(flag)];
    encryptString(flag, encrypted, sizeof(flag) - 1);

    printf("Hello! Your encrypted string is: %s", encrypted);
    return 0;
}

void encryptString(const char* in, char* out, const int length) {
    for (int i = 0; i < length; i++) {
	out[i] = in[i] ^ 63;
    }
}

const char garbage2[] = "I had virtually no rehearsal for that.";

#include <stdio.h>
#include <string.h>

struct Person {
    char name[101];
    char tel[101];
    char addr[101];
};

int main() {
    struct Person p[3];
    int min_idx = 0;

    for (int i = 0; i < 3; i++) {
        scanf("%s %s %s", p[i].name, p[i].tel, p[i].addr);
        if (i > 0 && strcmp(p[i].name, p[min_idx].name) < 0) {
            min_idx = i;
        }
    }

    printf("name : %s\n", p[min_idx].name);
    printf("tel : %s\n", p[min_idx].tel);
    printf("addr : %s\n", p[min_idx].addr);

    return 0;
}
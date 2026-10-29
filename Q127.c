
#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fin, *fout;
    int ch;

    fin = fopen("input.txt", "r");

    if (fin == NULL) {
        printf("Error: Cannot open input.txt\n");
        return 1;
    }

    fout = fopen("output.txt", "w");

    if (fout == NULL) {
        printf("Error: Cannot create output.txt\n");
        fclose(fin);
        return 1;
    }

    while ((ch = fgetc(fin)) != EOF) {
        fputc(toupper(ch), fout);
    }

    fclose(fin);
    fclose(fout);

    printf("File converted successfully.\n");

    return 0;
}

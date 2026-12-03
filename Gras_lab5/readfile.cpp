#include <cstdio>
int main(int argc, char* argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: ./readfile filename\n");
        return 1;
    }
    FILE* file = fopen(argv[1], "r");
    if (file == nullptr) {
        fprintf(stderr, "Error: cannot open file %s\n", argv[1]);
        return 1;
    }
    if (fseek(file, 0, SEEK_SET) != 0) {
        fprintf(stderr, "Error: cannot seek file\n");
        fclose(file);
        return 1;
    }
    int ch;
    while ((ch = fgetc(file)) != EOF) {
        fputc(ch, stdout);
    }
    if (ferror(file)) {
        fprintf(stderr, "Error reading file\n");
        fclose(file);
        return 1;
    }
    fclose(file);
    return 0;
}

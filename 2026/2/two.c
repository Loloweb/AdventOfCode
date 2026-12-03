#include <stdio.h>

int main(void) {
    // read program from file
    FILE* inputFile;
    char input[960];
    inputFile = fopen("input1.txt", "r");
    fgets(input, 960, inputFile);
    fclose(inputFile);

    // set path
    char* path = "roygbv";
    int steps = 0, total = 0, pointer = 0, i = 0;
    while(input[i]) {
        if(input[i] == path[pointer]) {
            total += steps;
            steps = 0;
        } else {
            steps++;
        }
        if(pointer >= 5) { // loop
            pointer = 0;
        } else {
            pointer++;
        }
        i++;
    }
    printf("Total steps: %d\n", total);
    return 0;
}
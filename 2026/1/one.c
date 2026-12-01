#include <stdio.h>
#include <stdlib.h>

#define MAX 2000

void countOccurences(int arr[], int size) {
    int freq[MAX] = {0};
    int result1 = 1;
    int result2 = 1;
    int max_occ = 0; // sloppy, but gets rid of the 2000 value
    for(int i = 0; i < size; i++) {
        freq[arr[i]]++;
    }
    printf("Most occurances\n");
    for(int i = 0; i <= MAX; i++) {
        if((freq[i] > 5) && (max_occ < 3)) { // from previous runs, ive determined that the 3 most common IDs are above 5
            printf("%d occurs %d times\n", i, freq[i]);
            result1 *= i;
            max_occ++;
        }
    }
    max_occ = 0;
    printf("Least occurances\n");
    for(int i = 0; i <= MAX; i++) {
        if((freq[i] < 3) && (freq[i] != 0) && (max_occ < 3)) {
            printf("%d occurs %d times\n", i, freq[i]);
            result2 *= i;
            max_occ++;
        }
    }
    max_occ = 0;
    printf("First answer is %d\n", result1);
    printf("Second answer is %d\n", result2);
}

int main(void) {
    // get numbers from file in int array
    FILE* inputFile;
    int input[1977];
    inputFile = fopen("input1.txt", "r");
    int ch, a;
    while(a < 1977 && fscanf(inputFile, "%d", &input[a]) == 1) {
        a++;
    }

    countOccurences(input, 1977);
    fclose(inputFile);
    return 0;
}
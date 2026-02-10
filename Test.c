#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
    double scores[20]; // this line declares an array to store scores
    int i; // this line declares a variable for the loop counter

    printf("Enter scores for 20 pupils:\n");

    // use a for loop to store scores in the array
    for (i = 0; i < 20; i++) {
        printf("Enter score for pupil %d: ", i + 1);
        scanf("%lf", &scores[i]);
    }

    // print the scores using a for loop
    printf("Scores for 20 pupils:\n");
    for (i = 0; i < 20; i++) {
        printf("Pupil %d: %.2f\n", i + 1, scores[i]);
    }

    return 0;
}

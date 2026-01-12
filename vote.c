#include <stdio.h>

int main() {
    int choice;
    int countA = 0, countB = 0, countC = 0;

    printf("Voting Menu:\n");
    printf("1. Candidate A\n2. Candidate B\n3. Candidate C\n0. Exit & Results\n");

    
    do {
        printf("\nEnter choice: ");
        
       
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while(getchar() != '\n');
            continue;
        }

        if (choice == 1) {
            countA++;
            printf("Voted for A.");
        } else if (choice == 2) {
            countB++;
            printf("Voted for B.");
        } else if (choice == 3) {
            countC++;
            printf("Voted for C.");
        } else if (choice != 0) {
            printf("Invalid option! Try 1, 2, 3, or 0.");
        }

    } while (choice != 0);

    
    printf("\n--- Final Result ---");
    printf("\nCandidate A: %d", countA);
    printf("\nCandidate B: %d", countB);
    printf("\nCandidate C: %d\n", countC);

    return 0;
}
#include <stdio.h>

int main() {
    int choice;
    // Individual counters for each candidate
    int countA = 0;
    int countB = 0;
    int countC = 0;
    int totalVotes = 0;

    printf("--- Welcome to the Mini Voting System ---\n");

    do {
        printf("\n1. Vote for Candidate A");
        printf("\n2. Vote for Candidate B");
        printf("\n3. Vote for Candidate C");
        printf("\n0. Stop Voting and Show Results");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            countA++;
            totalVotes++;
            printf("Vote cast for A!\n");
        } else if (choice == 2) {
            countB++;
            totalVotes++;
            printf("Vote cast for B!\n");
        } else if (choice == 3) {
            countC++;
            totalVotes++;
            printf("Vote cast for C!\n");
        } else if (choice != 0) {
            printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 0);

   
    printf("\n--- Final Results ---\n");
    printf("Candidate A: %d votes\n", countA);
    printf("Candidate B: %d votes\n", countB);
    printf("Candidate C: %d votes\n", countC);
    printf("Total Votes: %d\n", totalVotes);
    
    
    if (countA > countB && countA > countC) {
        printf("Winner: Candidate A\n");
    } else if (countB > countA && countB > countC) {
        printf("Winner: Candidate B\n");
    } else if (countC > countA && countC > countB) {
        printf("Winner: Candidate C\n");
    } else {
        printf("It's a tie or no votes were cast.\n");
    }

    return 0;
}
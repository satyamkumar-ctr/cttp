#include <stdio.h>

int main() {
    int matchsticks = 21, user_pick, comp_pick;

    printf("Rules: There are 21 matchsticks. Pick 1, 2, 3, or 4.\n");
    printf("Whoever is forced to pick up the last matchstick loses.\n\n");

    while (matchsticks > 1) {
        printf("Remaining matchsticks: %d\n", matchsticks);
        printf("Your turn - Pick 1, 2, 3, or 4 matchsticks: ");
        scanf("%d", &user_pick);

        if (user_pick < 1 || user_pick > 4) {
            printf("Invalid choice! Please pick between 1 and 4.\n\n");
            continue;
        }

        matchsticks -= user_pick;

        comp_pick = 5 - user_pick;
        printf("Computer picks: %d\n\n", comp_pick);

        matchsticks -= comp_pick;

        if (matchsticks == 1) {
            printf("Remaining matchsticks: 1\n");
            printf("You are forced to pick up the last matchstick. Computer wins!\n");
            break;
        }
    }

    return 0;
}

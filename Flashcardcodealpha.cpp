#include <stdio.h>
#include <string.h>

#define MAX 100

struct Flashcard {
    char question[100];
    char answer[100];
};

struct Flashcard cards[MAX];
int count = 0;

// Add Flashcard
void addCard() {
    if(count < MAX) {
        getchar(); // clear buffer

        printf("\nEnter Question: ");
        fgets(cards[count].question, 100, stdin);

        printf("Enter Answer: ");
        fgets(cards[count].answer, 100, stdin);

        count++;
        printf("Flashcard Added!\n");
    } else {
        printf("Storage Full!\n");
    }
}

// View Flashcards
void viewCards() {
    int i;

    if(count == 0) {
        printf("\nNo flashcards available!\n");
        return;
    }

    for(i = 0; i < count; i++) {
        printf("\nCard %d\n", i+1);
        printf("Q: %s", cards[i].question);

        printf("Press Enter to see answer...");
        getchar();   // clear leftover
        getchar();   // wait for user

        printf("A: %s\n", cards[i].answer);
    }
}

// Edit Flashcard
void editCard() {
    int n;

    printf("\nEnter card number to edit: ");
    scanf("%d", &n);

    if(n > 0 && n <= count) {
        getchar(); // clear buffer

        printf("New Question: ");
        fgets(cards[n-1].question, 100, stdin);

        printf("New Answer: ");
        fgets(cards[n-1].answer, 100, stdin);

        printf("Updated Successfully!\n");
    } else {
        printf("Invalid card number!\n");
    }
}

// Delete Flashcard
void deleteCard() {
    int n, i;

    printf("\nEnter card number to delete: ");
    scanf("%d", &n);

    if(n > 0 && n <= count) {
        for(i = n-1; i < count-1; i++) {
            cards[i] = cards[i+1];
        }
        count--;
        printf("Deleted Successfully!\n");
    } else {
        printf("Invalid card number!\n");
    }
}

int main() {
    int choice;

    while(1) {
        printf("\n===== FLASHCARD MENU =====\n");
        printf("1. Add Flashcard\n");
        printf("2. View Flashcards\n");
        printf("3. Edit Flashcard\n");
        printf("4. Delete Flashcard\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar(); // IMPORTANT FIX

        switch(choice) {
            case 1: addCard(); break;
            case 2: viewCards(); break;
            case 3: editCard(); break;
            case 4: deleteCard(); break;
            case 5: return 0;
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}

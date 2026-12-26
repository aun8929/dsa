
#include <stdio.h>
#include "playlist.h"

int main() {
    int choice, id;
    char name[100], artist[100];

    while (1) {
        printf("\n===== MELODIFY =====\n");
        printf("1. Add Song\n");
        printf("2. Display Playlist\n");
        printf("3. Delete Song\n");
        printf("4. Edit Song\n");
        printf("5. Search Song\n");
        printf("6. Next Song\n");
        printf("7. Previous Song\n");
        printf("8. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter song name: ");
                scanf(" %99[^\n]", name);

                printf("Enter artist name: ");
                scanf(" %99[^\n]", artist);

                addSong(name, artist);
                break;

            case 2:
                displayPlaylist();
                break;

            case 3:
                printf("Enter song ID: ");
                scanf("%d", &id);
                deleteSong(id);
                break;

            case 4:
                printf("Enter song ID: ");
                scanf("%d", &id);

                printf("Enter new song name: ");
                scanf(" %99[^\n]", name);

                printf("Enter new artist name: ");
                scanf(" %99[^\n]", artist);

                editSong(id, name, artist);
                break;

            case 5:
                printf("Enter song name: ");
                scanf(" %99[^\n]", name);
                searchSong(name);
                break;

            case 6:
                nextSong();
                break;

            case 7:
                previousSong();
                break;

            case 8:
                printf("Thank you for using Melodify!\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

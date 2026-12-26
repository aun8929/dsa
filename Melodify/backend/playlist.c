
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "playlist.h"

Song *head = NULL;
Song *current = NULL;
int songCount = 0;

void addSong(char name[], char artist[]) {
    Song *newSong = (Song *)malloc(sizeof(Song));

    if (newSong == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    newSong->id = ++songCount;
    strcpy(newSong->name, name);
    strcpy(newSong->artist, artist);
    newSong->next = NULL;
    newSong->prev = NULL;

    if (head == NULL) {
        head = newSong;
        current = newSong;
    } else {
        Song *temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newSong;
        newSong->prev = temp;
    }

    printf("Song added successfully!\n");
}

void displayPlaylist() {
    Song *temp = head;

    if (temp == NULL) {
        printf("Playlist is empty!\n");
        return;
    }

    printf("\n--- YOUR PLAYLIST ---\n");

    while (temp != NULL) {
        printf("%d. %s - %s\n",
               temp->id, temp->name, temp->artist);
        temp = temp->next;
    }
}

void deleteSong(int id) {
    Song *temp = head;

    while (temp != NULL && temp->id != id)
        temp = temp->next;

    if (temp == NULL) {
        printf("Song not found!\n");
        return;
    }

    if (temp == current)
        current = temp->next ? temp->next : temp->prev;

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
    printf("Song deleted successfully!\n");
}

void editSong(int id, char name[], char artist[]) {
    Song *temp = head;

    while (temp != NULL && temp->id != id)
        temp = temp->next;

    if (temp == NULL) {
        printf("Song not found!\n");
        return;
    }

    strcpy(temp->name, name);
    strcpy(temp->artist, artist);

    printf("Song updated successfully!\n");
}

void searchSong(char name[]) {
    Song *temp = head;

    while (temp != NULL) {
        if (strstr(temp->name, name) != NULL) {
            printf("%d. %s - %s\n",
                   temp->id, temp->name, temp->artist);
            return;
        }
        temp = temp->next;
    }

    printf("Song not found!\n");
}

void nextSong() {
    if (current != NULL && current->next != NULL)
        current = current->next;

    if (current != NULL)
        printf("Now playing: %s\n", current->name);
    else
        printf("Playlist is empty!\n");
}

void previousSong() {
    if (current != NULL && current->prev != NULL)
        current = current->prev;

    if (current != NULL)
        printf("Now playing: %s\n", current->name);
    else
        printf("Playlist is empty!\n");
}

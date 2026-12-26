#ifndef PLAYLIST_H
#define PLAYLIST_H

typedef struct Song {
    int id;
    char name[100];
    char artist[100];

    struct Song *prev;
    struct Song *next;
} Song;

void addSong(char name[], char artist[]);
void displayPlaylist();
void deleteSong(int id);
void editSong(int id, char name[], char artist[]);
void searchSong(char name[]);
void nextSong();
void previousSong();

#endif
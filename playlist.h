#ifndef PLAYLIST_H
#define PLAYLIST_H

#include <iostream>
#include <string>

using namespace std;

class Song {
public:
    string title;
    string artist;
    Song* next;

    Song(string t, string a) {
        title = t;
        artist = a;
        next = nullptr;
    }
};

class Playlist {
private:
    Song* head;

public:
    Playlist() {
        head = nullptr;
    }

    // Add song at the end
    void addSong(string title, string artist) {
        Song* newSong = new Song(title, artist);

        if (head == nullptr) {
            head = newSong;
            return;
        }

        Song* current = head;

        while (current->next != nullptr) {
            current = current->next;
        }

        current->next = newSong;
    }

    // Display playlist
    void displayPlaylist() {
        if (head == nullptr) {
            cout << "Playlist is empty." << endl;
            return;
        }

        Song* current = head;
        int number = 1;

        while (current != nullptr) {
            cout << number << ". "
                 << current->title
                 << " - "
                 << current->artist << endl;

            current = current->next;
            number++;
        }
    }

    // Delete song
    void deleteSong(string title) {
        if (head == nullptr) {
            cout << "Playlist is empty." << endl;
            return;
        }

        // Delete first song
        if (head->title == title) {
            Song* temp = head;
            head = head->next;
            delete temp;

            cout << "Song deleted." << endl;
            return;
        }

        Song* current = head;

        while (current->next != nullptr &&
               current->next->title != title) {
            current = current->next;
        }

        if (current->next == nullptr) {
            cout << "Song not found." << endl;
            return;
        }

        Song* temp = current->next;
        current->next = temp->next;
        delete temp;

        cout << "Song deleted." << endl;
    }
};

#endif
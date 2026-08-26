#include <iostream>
#include "Playlist.h"

using namespace std;

int main() {

    Playlist playlist;

    // Add songs
    playlist.addSong("Miku", "Anamanaguchi");
    playlist.addSong("World is Mine", "Hatsune Miku");
    playlist.addSong("Usseewa", "Ado");
    playlist.addSong("Senbonzakura", "Hatsune Miku");

    // Display playlist
    cout << "===== MY PLAYLIST =====" << endl;
    playlist.displayPlaylist();

    // Delete a song
    cout << "\nDeleting World is Mine..." << endl;
    playlist.deleteSong("World is Mine");

    // Display updated playlist
    cout << "\n===== UPDATED PLAYLIST =====" << endl;
    playlist.displayPlaylist();

    return 0;
}
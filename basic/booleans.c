#include <stdio.h>
#include <stdbool.h>

int main() {
    bool isOnline = true; // 1
    bool isPlayingGame = false;

    if (isOnline) {
        if (isPlayingGame) {
            printf("You are ONLINE and playing a game");
        }
        else {
            printf("You are ONLINE and not playing a game");
        }
    }
    else {
        if (isPlayingGame) {
            printf("You are OFFLINE and playing a game");
        }
        else {
            printf("You are OFFLINE and not playing a game");
        }
    }

    return 0;
}
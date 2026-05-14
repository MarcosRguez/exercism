#include "beer_song.h"

void recite(uint8_t start_bottles, uint8_t take_down, char** song) {
	int index = 0;
	for (int i = start_bottles; take_down != 0; i--, take_down--) {
		if (i == 0) {
			strcpy(song[index], "No more bottles of beer on the wall, no more bottles of beer.");
			index++;
			strcpy(song[index], "Go to the store and buy some more, 99 bottles of beer on the wall.");
		} else {
			sprintf(song[index], "%i", i);
			if (i == 1) {
				strcpy(song[index] + strlen(song[index]), " bottle of beer on the wall, ");
			} else {
				strcpy(song[index] + strlen(song[index]), " bottles of beer on the wall, ");
			}
			sprintf(song[index] + strlen(song[index]), "%i", i);
			if (i == 1) {
				strcpy(song[index] + strlen(song[index]), " bottle of beer.");
			} else {
				strcpy(song[index] + strlen(song[index]), " bottles of beer.");
			}
			index++;
			if (i == 1) {
				strcpy(song[index] + strlen(song[index]), "Take it down and pass it around, no more bottles of beer on the wall.");
			} else {
				strcpy(song[index] + strlen(song[index]), "Take one down and pass it around, ");
				sprintf(song[index] + strlen(song[index]), "%i", i - 1);
				if (i == 2) {
					strcpy(song[index] + strlen(song[index]), " bottle of beer on the wall.");
				} else {
					strcpy(song[index] + strlen(song[index]), " bottles of beer on the wall.");
				}
			}
			index++;
			strcpy(song[index], "");
			index++;
		}
	}
}

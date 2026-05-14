#if !defined(BEER_SONG_H)
#define BEER_SONG_H

#include <string>

namespace beer_song {

std::string verse(int);
std::string sing(int verso1, int verso2 = 0);

}  // namespace beer_song

#endif  // BEER_SONG_H
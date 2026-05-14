#include "beer_song.h"

namespace beer_song {

std::string verse(int verso) {
  if (verso == 0) {
    return "No more bottles of beer on the wall, no more bottles of beer.\n"
           "Go to the store and buy some more, 99 bottles of beer on the "
           "wall.\n";
  } else if (verso == 1) {
    return std::to_string(verso) +
           " bottle of beer on the wall, 1 bottle of beer.\n"
           "Take it down and pass it around, no more bottles of beer on the "
           "wall.\n";
  }
  return std::to_string(verso) + " bottles of beer on the wall, " +
         std::to_string(verso) +
         " bottles of beer.\n"
         "Take one down and pass it around, " +
         std::to_string(verso - 1) + " bottles of beer on the wall.\n";
}
std::string sing(int verso1, int verso2) {
  std::string song;
  while (verso1 > (verso2 - 1)) {
    if (verso1 == 1) {
      song +=
          "1 bottle of beer on the wall, 1 bottle of beer.\nTake it down and "
          "pass it around, no more bottles of beer on the wall.\n\n";
    } else if (verso1 == 0) {
      song +=
          "No more bottles of beer on the wall, no more bottles of beer.\nGo "
          "to "
          "the store and buy some more, 99 bottles of beer on the wall.\n";
    } else if (verso1 == 2) {
      song += std::to_string(verso1) + " bottles of beer on the wall, " +
              std::to_string(verso1) +
              " bottles of beer.\n"
              "Take one down and pass it around, " +
              std::to_string(verso1 - 1) + " bottle of beer on the wall.\n\n";
    } else {
      song += std::to_string(verso1) + " bottles of beer on the wall, " +
              std::to_string(verso1) +
              " bottles of beer.\n"
              "Take one down and pass it around, " +
              std::to_string(verso1 - 1) + " bottles of beer on the wall.\n\n";
    }
    verso1--;
  }
  if (verso2 != 0) {
    song.pop_back();
  }
  return song;
}

}  // namespace beer_song

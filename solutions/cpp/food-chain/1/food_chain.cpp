#include "food_chain.h"

namespace food_chain {
std::string verso1 =
    "I know an old lady who swallowed a fly.\nI don't know why she "
    "swallowed the fly. Perhaps she'll die.\n";
std::string verso2 =
    "I know an old lady who swallowed a spider.\nIt wriggled "
    "and jiggled and tickled inside her.\nShe swallowed the spider to "
    "catch the fly.\nI don't know why she swallowed the fly. Perhaps "
    "she'll die.\n";
std::string verso3 =
    "I know an old lady who swallowed a bird.\n"
    "How absurd to swallow a bird!\n"
    "She swallowed the bird to catch the spider that wriggled and jiggled "
    "and tickled inside her.\n"
    "She swallowed the spider to catch the fly.\n"
    "I don't know why she swallowed the fly. Perhaps she'll die.\n";
std::string verso4 =
    "I know an old lady who swallowed a cat.\nImagine that, to swallow a "
    "cat!\nShe swallowed the cat to catch the bird.\nShe swallowed the bird to "
    "catch the spider that wriggled and jiggled and tickled inside her.\nShe "
    "swallowed the spider to catch the fly.\nI don't know why she swallowed "
    "the fly. Perhaps she'll die.\n";
std::string verso5 =
    "I know an old lady who swallowed a dog.\nWhat a hog, to swallow a "
    "dog!\nShe swallowed the dog to catch the cat.\nShe swallowed the cat to "
    "catch the bird.\nShe swallowed the bird to catch the spider that wriggled "
    "and jiggled and tickled inside her.\nShe swallowed the spider to catch "
    "the fly.\nI don't know why she swallowed the fly. Perhaps she'll die.\n";
std::string verso6 =
    "I know an old lady who swallowed a goat.\nJust opened her throat and "
    "swallowed a goat!\nShe swallowed the goat to catch the dog.\nShe "
    "swallowed the dog to catch the cat.\nShe swallowed the cat to catch the "
    "bird.\nShe swallowed the bird to catch the spider that wriggled and "
    "jiggled and tickled inside her.\nShe swallowed the spider to catch the "
    "fly.\nI don't know why she swallowed the fly. Perhaps she'll die.\n";
std::string verso7 =
    "I know an old lady who swallowed a cow.\nI don't know how she swallowed a "
    "cow!\nShe swallowed the cow to catch the goat.\nShe swallowed the goat to "
    "catch the dog.\nShe swallowed the dog to catch the cat.\nShe swallowed "
    "the cat to catch the bird.\nShe swallowed the bird to catch the spider "
    "that wriggled and jiggled and tickled inside her.\nShe swallowed the "
    "spider to catch the fly.\nI don't know why she swallowed the fly. Perhaps "
    "she'll die.\n";
std::string verso8 =
    "I know an old lady who swallowed a horse.\nShe's dead, of course!\n";

std::string verse(int verso) {
  switch (verso) {
    case 1:
      return verso1;
      break;
    case 2:
      return verso2;
      break;
    case 3:
      return verso3;
      break;
    case 4:
      return verso4;
      break;
    case 5:
      return verso5;
      break;
    case 6:
      return verso6;
      break;
    case 7:
      return verso7;
      break;
    case 8:
      return verso8;
      break;
    default:
      break;
  }
  return "🗡🍡🎲🩰";
}

std::string verses(int inicio, int fin) {
  std::string versos;
  for (int i{inicio}; i <= fin; ++i) {
    switch (i) {
      case 1:
        versos += verso1 + '\n';
        break;
      case 2:
        versos += verso2 + '\n';
        break;
      case 3:
        versos += verso3 + '\n';
        break;
      case 4:
        versos += verso4 + '\n';
        break;
      case 5:
        versos += verso5 + '\n';
        break;
      case 6:
        versos += verso6 + '\n';
        break;
      case 7:
        versos += verso7 + '\n';
        break;
      case 8:
        versos += verso8 + '\n';
        break;
      default:
        break;
    }
  }
  return versos;
}

std::string sing() {
  return verso1 + '\n' + verso2 + '\n' + verso3 + '\n' + verso4 + '\n' +
         verso5 + '\n' + verso6 + '\n' + verso7 + '\n' + verso8 + '\n';
}

}  // namespace food_chain

#include "StringFunctions.h"

int StringFunctions::myStringLen(const char* str) {
  int length{ 0 };

  while (str[length] != '\0') {
    length++;
  }

  return length;
}

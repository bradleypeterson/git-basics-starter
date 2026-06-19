#include "StringFunctions.h"

int StringFunctions::myStringLen(const char* str) {
  int length{ 0 };
  
  int* arr = new int[5];
  arr[2] = 1234;

  while (str[length] != '\0') {
    length++;
  }

  return length;
}

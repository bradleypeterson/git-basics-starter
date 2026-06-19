#include "StringFunctions.h"
#include <print>
#include <stdexcept>
#include <cstring>

using std::print;
using std::println;
using std::out_of_range;
using std::strcmp;

template <typename T>
bool test(int testNum, int& correct, T* whatItShouldBe, T* whatItIs) {

  if (strcmp(whatItShouldBe, whatItIs) == 0) {
    correct++;
    println("Passed {}", testNum);
    return true;
  }
  else {
    if (whatItShouldBe == "") {
      println("***Failed test {} ***\n   Output was {}\n   Output should have been blank.", testNum, whatItIs);
    }
    else {
      println("***Failed test {} ***\n   Output was {}\n   Output should have been {}", testNum, whatItIs, whatItShouldBe);
    }
    //cout << "The unit test checker is closing down the program now due to a failed test" << endl;
    //exit(1);
    return false;
  }
}

template <typename T>
bool test(int testNum, int& correct, T whatItShouldBe, T whatItIs) {

  if (whatItShouldBe == whatItIs) {
    correct++;
    println("Passed {}", testNum);
    return true;
  }
  else {
    println("***Failed test {} ***\n   Output was {}\n   Output should have been {}", testNum, whatItIs, whatItShouldBe);
    //cout << "The unit test checker is closing down the program now due to a failed test" << endl;
    //exit(1);
    return false;
  }
}
bool testString(int testNum, int& correct, const char* whatItIs, const char* whatItShouldBe){

  if (whatItIs && whatItShouldBe && strcmp(whatItIs, whatItShouldBe) == 0) {
    correct++;
   println("Passed test {}", testNum);
   return true;
  }
  else {
    println("*** Failed test {} ***", testNum);
    if (whatItIs && whatItShouldBe) {
      println("Actual: {} Expected: {}", whatItIs, whatItShouldBe);
    }
    return false;
  }
}

int main(){

   int testNum = 1;
   int correct = 0;

   /*Static string length tests*/
   println("--------Length Tests--------");
   test(testNum++, correct, StringFunctions::myStringLen("a"), 1); // 1
   test(testNum++, correct, StringFunctions::myStringLen("abc"), 3); // 2
   test(testNum++, correct, StringFunctions::myStringLen("a12db932"), 8); // 3
   test(testNum++, correct, StringFunctions::myStringLen("aaa"), 3); // 4
   test(testNum++, correct, StringFunctions::myStringLen(""), 0); // 5
   test(testNum++, correct, StringFunctions::myStringLen("fun"), 3); // 6
   test(testNum++, correct, StringFunctions::myStringLen("some super duper long string that does not say anything important at all."), 73); // 7
   test(testNum++, correct, StringFunctions::myStringLen("just a few more strings"), 23); // 8
   test(testNum++, correct, StringFunctions::myStringLen("It should handle !@#$%^&*"), 25); // 9
   test(testNum++, correct, StringFunctions::myStringLen("Yeah!"), 5);  // 10
   println("----------------");
   println("Passed {} / {} tests", correct, --testNum);
   println("Score: {}", (correct/float(testNum)));
   println("Points: {}", (60*correct/float(testNum)));
   return correct - testNum;
}

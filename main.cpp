#include "builtins.h"

#include <cstdlib>
#include <iostream>
#include <string>


int main() {
  {
    std::string input{};
    // I initialize this variable as an empty variable here
    /* then I use it here to make the loop, saying that while i is different from "exit" the loop will continue */
    /* Then I use the getline function to get the whole line the user puts on the terminal instead of only one like I would have with
        only the std cin, and update the i variable with that value and I do it inside the while parameters to prevent ctrl + D*/
    while (std::getline(std::cin,input) && input != "exit")  {
      // changes the conditional to check if the input is "cd" or "cd " to make the if's in the function work as intended also removed test help if block
      if (input == "cd" || input.starts_with("cd ")) {
        cd(input);
      }
      else if (input == "clear") {
        clear();
      }
      else {
        std::system(input.c_str());
      }
    }
  }
return 0;
}
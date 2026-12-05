//
// Created by archive on 12/3/26.
//
#include "builtins.h"

#include <cstdlib>
#include <iostream>
#include <filesystem>
#include <string_view>

void cd(const std::string&input) {
    constexpr std::string_view red{"\033[31m"};
    constexpr std::string_view defaultColor{"\033[0m"};

    std::error_code ec{};
    // this checks whether the user only provides cd as input, triggering an error message asking for identifying the directory
    // and returning to evade it to go down and execute the others if's
    if (input == "cd") {
        std::cout << "Error: please specify directory." << "\n";
        return;
    }
    // this provides the cd ~ function that takes you to the home of you OS, in this case using std::getenv on
    // std::filesystem current_path.
    if (input == "cd ~") {
        std::filesystem::current_path(std::getenv("HOME"));
        return;
    }
    // this handles the movement between directories
    if (input.starts_with("cd ")) {
        std::filesystem::current_path(input.substr(3), ec);
    }
    // error code handler in case the user don't provide a directory that exist
    if (ec) {
        std::cerr << red  << "Error: " << ec.message() << defaultColor << "\n"; // adding colors and going back to default one after error print
        // also using std::cerr since it doesn't buffer and prints it if the program somehow crashes, colors red and default go into variables
        // with constexpr std::string_view
    }
};

void clear() {
    std::cout << "\033[2J" << "\033[1;1H" << std::flush; // using ANSI escape sequences to clear terminal instead of doing
    // it by std::system using cout to pass it and flush to clean the RAM buffer
}

void promptLine() {
std::filesystem::path cwd{std::filesystem::current_path()}; // accesing the filesystem path to then put it in a variable
    // in that variable I access the filesystem current path so thee one where I am at
    // and then I attach the string of that path to the terminal with the cout function, adding cwd.string() which gets
    // the current_path() value from above
 std::cout << "[" << cwd.string() << "]$" << " " << std::flush;
}

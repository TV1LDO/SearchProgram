# SearchProgram

A small desktop app built with C++ and Qt. Choose a text file, type a word, and the app lists every occurrence with its line number and word position, plus the total count.

## Features
- Searches any .txt file by path (handles quoted Windows paths)
- Ignores punctuation around words (. , - ( ) ? ! ;)
- Shows line number and word number for each match, plus total occurrences

## Built with
C++17, Qt Widgets, CMake

## Run
Open `CMakeLists.txt` in Qt Creator, build, and run.

#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <sstream>

using std::cout;
using std::ifstream;
using std::string;
using std::vector;
using std::istringstream;

vector<int> ParseLine(string line)
{
  istringstream line_stream(line);
  
  char c;
  int n;
  vector<int> vec;
  while (line_stream >> n >> c) {
    vec.push_back(n);
  }
  
  return vec;
}

//Update this ReadBoardFile function
void ReadBoardFile(string path) {
  ifstream myfile (path);
  if (myfile) {
    string line;
    while (getline(myfile, line)) {
      cout << line << "\n";
    }
  }
}

//Update this PrintBoard function
void PrintBoard(const vector<vector<int>> board) {
  for (int i = 0; i < board.size(); i++) {
    for (int j = 0; j < board[i].size(); j++) {
      cout << board[i][j];
    }
    cout << "\n";
  }
}

#include "test.cpp" // For testing.

int main() {
    //TODO1. Update ReadBoardFile to use ParseLine and return the board as a vector<vector<int>>
    //TODO2. Update the main function to pass the results of ReadBoardFile to the PrintBoard function.

    ReadBoardFile("1.board");

    PrintBoard(board);
  
}
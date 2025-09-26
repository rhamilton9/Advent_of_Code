/// Code for a solution to an advent day in Advent of Code 2022
/// https://adventofcode.com/2022/day/1
/// Version 1. Record solve time: MM:SS.XXX

#include "../../../Project Euler/_utils/euler_toolbox.h"

int advent_day = NN;


/// Perform a task to solve the problem.
/// Additional explanation of the problem and task may also be provided
unsigned long AoC2022_dayNN_part1(bool debug = false) {
  std::ifstream infile("input.txt");
  std::string line;
  
  int count = 0;
  uLong_32t total_score_1 = 0;
  uLong_32t total_score_2 = 0;
  while (getline(infile, line)) {
    
    
    char op = line.at(0);
    char me = line.at(2);
    
    if (debug) std::cout << "op : " << op << ", me : " << me << std::endl;
    
    // Part 1:
    switch ((op - 'A') - (me - 'X')) {
      case -2: case 1:// loss
        if (debug) std::cout << "loss: += " << (me - 'W') << std::endl;
        total_score_1 += (me - 'W');
        break;
      case 0: // tie
        if (debug) std::cout << "tie: += " << (me - 'W') + 3 << std::endl;
        total_score_1 += (me - 'W') + 3;
        break;
      case -1: case 2:// win
        if (debug) std::cout << "win: += " << (me - 'W') + 6 << std::endl;
        total_score_1 += (me - 'W') + 6;
        break;
      default :
        std::cout << "not found : " << (op - 'A') - (me - 'X') << std::endl;
    }
    
    // Part 2:
    switch (me - 'X') {
      case 0: // Lose
        total_score_2 += ((op - 'A') + 2)%3 + 1;
        if (debug) std::cout << "loss: += " << ((op - 'A') + 2)%3 + 1 << std::endl;
        break;
      case 1: // Tie
        total_score_2 += ((op - 'A') + 3)%3 + 4;
        if (debug) std::cout << "tie: += " << ((op - 'A') + 3)%3 + 4 << std::endl;
        break;
      case 2: // Win
        total_score_2 += ((op - 'A') + 4)%3 + 7;
        if (debug) std::cout << "win: += " << ((op - 'A') + 4)%3 + 7 << std::endl;
        break;
      default :
        std::cout << "not found : " << (op - 'A') - (me - 'X') << std::endl;
    }
    
    if (debug && ++count > 15) break;
  }
  
  std::cout << "Part 1 : " << t_grn << total_score_1 << t_def << std::endl;
  std::cout << "Part 2 : " << t_grn << total_score_2 << t_def << std::endl;
  
  return total_score_2;
}

unsigned long AoC2022_dayNN_part2(bool debug = false) {
  std::ifstream infile("input.txt");
  std::string line;
  
  int count = 0;
  uLong_32t total_score_1 = 0;
  uLong_32t total_score_2 = 0;
  while (getline(infile, line)) {
    
    
    char op = line.at(0);
    char me = line.at(2);
    
    if (debug) std::cout << "op : " << op << ", me : " << me << std::endl;
    
    // Part 1:
    switch ((op - 'A') - (me - 'X')) {
      case -2: case 1:// loss
        if (debug) std::cout << "loss: += " << (me - 'W') << std::endl;
        total_score_1 += (me - 'W');
        break;
      case 0: // tie
        if (debug) std::cout << "tie: += " << (me - 'W') + 3 << std::endl;
        total_score_1 += (me - 'W') + 3;
        break;
      case -1: case 2:// win
        if (debug) std::cout << "win: += " << (me - 'W') + 6 << std::endl;
        total_score_1 += (me - 'W') + 6;
        break;
      default :
        std::cout << "not found : " << (op - 'A') - (me - 'X') << std::endl;
    }
    
    // Part 2:
    switch (me - 'X') {
      case 0: // Lose
        total_score_2 += ((op - 'A') + 2)%3 + 1;
        if (debug) std::cout << "loss: += " << ((op - 'A') + 2)%3 + 1 << std::endl;
        break;
      case 1: // Tie
        total_score_2 += ((op - 'A') + 3)%3 + 4;
        if (debug) std::cout << "tie: += " << ((op - 'A') + 3)%3 + 4 << std::endl;
        break;
      case 2: // Win
        total_score_2 += ((op - 'A') + 4)%3 + 7;
        if (debug) std::cout << "win: += " << ((op - 'A') + 4)%3 + 7 << std::endl;
        break;
      default :
        std::cout << "not found : " << (op - 'A') - (me - 'X') << std::endl;
    }
    
    if (debug && ++count > 15) break;
  }
  
  std::cout << "Part 1 : " << t_grn << total_score_1 << t_def << std::endl;
  std::cout << "Part 2 : " << t_grn << total_score_2 << t_def << std::endl;
  
  return total_score_2;
}

// Macro for testing in ROOT
void AoC2022_dayNN(bool debug = false) {
  uLong_32t sol1 = AoC2022_dayNN_part1(debug)
  std::cout << "Part 1 : " << t_grn << sol1 << t_def << std::endl;
  uLong_32t sol2 = AoC2022_dayNN_part2(debug)
  std::cout << "Part 2 : " << t_grn << sol2 << t_def << std::endl;
  return;
}

/// main is for timing and testing of the code.
/// Compile using g++ EulerN.cc -o eulerN
/// Then ./eulerN [args] to execute.
///
/// The method EulerN should have flags that
/// allow execution from this method to be as
/// fast as possible to accurately time the code
/// (e.g. have all cout output toggled off).
int main(int argc, char *argv[]) {
  
  std::cout << "Performing timed test of AoC 2022 Day ";
  std::cout << t_blu << advent_day << t_def << "..." << std::endl;
  
  // Solve and time the solution
  std::chrono::time_point<std::chrono::high_resolution_clock> starttime = std::chrono::high_resolution_clock::now();
  unsigned long sol = AoC2022_2(false);
  std::chrono::time_point<std::chrono::high_resolution_clock> endtime = std::chrono::high_resolution_clock::now();
  
  // Report about the solution.
  int runtime = std::chrono::duration_cast<std::chrono::milliseconds>(endtime - starttime).count();
  char solprint[100];
  snprintf(solprint, 100, "Solution obtained in runtime : %02d:%02d.%03d", runtime/60000, runtime/1000 - 60*(runtime/60000), runtime%1000);
  std::cout << solprint << std::endl;
  return 0;
}

/// Code for a solution to an advent day in Advent of Code 2022
/// https://adventofcode.com/2022/day/2
/// Version 1. Record solve time: MM:SS.XXX

#include "../../_utils/recmath_toolbox.h"

int advent_day = 2; // replace all "2" with Problem Number


/// Perform a task to solve the problem.
/// Evaluate a score of several Rock-Paper-Scissors games
uLong_32t AoC2022_day2_part1(bool debug = false) {
  uLong_32t total_score_1 = 0;
  
  std::ifstream infile("input.txt");
  std::string line;
  
  int count = 0;
  while (getline(infile, line)) { // Read input file
    char op = line.at(0);
    char me = line.at(2);
    
    if (debug) std::cout << "op : " << op << ", me : " << me << std::endl;
    
    // Part 1:
    switch ((op - 'A') - (me - 'X')) { // Case 2: AX/BY/CZ means rock/paper/scissors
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
    
    if (debug && ++count > 15) break;
  }
  
  return total_score_1;
}

/// Perform a task to solve the problem.
/// Evaluate a score of several Rock-Paper-Scissors games with a phase shift
uLong_32t AoC2022_day2_part2(bool debug = false) {
  uLong_32t total_score_2 = 0;
  
  std::ifstream infile("input.txt");
  std::string line;
  
  int count = 0;
  while (getline(infile, line)) { // Read input file
    char op = line.at(0);
    char me = line.at(2);
    
    if (debug) std::cout << "op : " << op << ", me : " << me << std::endl;

    switch (me - 'X') { // Case 2: X/Y/Z means lose/tie/win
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
  
  return total_score_2;
}

// Macro for ru2ing both parts, either can
// be commented out during debugging
void AoC2022_day2(bool debug = false) {
  uLong_32t sol1 = AoC2022_day2_part1(debug);
  std::cout << "Part 1 : " << t_grn << sol1 << t_def << std::endl;
  uLong_32t sol2 = AoC2022_day2_part2(debug);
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
  std::cout << t_red << advent_day << t_def << "..." << std::endl;
  
  // Solve and time the solution
  std::chrono::time_point<std::chrono::high_resolution_clock> starttime = std::chrono::high_resolution_clock::now();
  
  AoC2022_day2(false);
  
  std::chrono::time_point<std::chrono::high_resolution_clock> endtime = std::chrono::high_resolution_clock::now();
  
  // Report about the solution.
  int runtime = std::chrono::duration_cast<std::chrono::milliseconds>(endtime - starttime).count();
  char solprint[100];
  snprintf(solprint, 100, "Solution obtained in runtime : %02d:%02d.%03d", runtime/60000, runtime/1000 - 60*(runtime/60000), runtime%1000);
  std::cout << solprint << std::endl;
  return 0;
}

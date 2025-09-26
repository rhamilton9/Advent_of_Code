/// Code for a solution to an advent day in Advent of Code 2022
/// https://adventofcode.com/2022/day/NN
/// Version 1. Record solve time: MM:SS.XXX

#include "../../_utils/recmath_toolbox.h"

int advent_day = NN; // replace all "NN" with Problem Number


/// Perform a task to solve the problem. (Part 1)
/// Additional explanation of the problem and task may also be provided
uLong_32t AoC2022_dayNN_part1(bool debug = false) {
  uLong_32t total_score_1 = 0;
  
  // body of part 1 here
  
  return total_score_1;
}

/// Perform a task to solve the problem. (Part 2)
/// Additional explanation of the problem and task may also be provided
uLong_32t AoC2022_dayNN_part2(bool debug = false) {
  uLong_32t total_score_2 = 0;
  
  // body of part 2 here
  
  return total_score_2;
}

// Macro for running both parts, either can
// be commented out during debugging
void AoC2022_dayNN(bool debug = false) {
  uLong_32t sol1 = AoC2022_dayNN_part1(debug);
  std::cout << "Part 1 : " << t_grn << sol1 << t_def << std::endl;
  uLong_32t sol2 = AoC2022_dayNN_part2(debug);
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
  
  AoC2022_dayNN(false);
  
  std::chrono::time_point<std::chrono::high_resolution_clock> endtime = std::chrono::high_resolution_clock::now();
  
  // Report about the solution.
  int runtime = std::chrono::duration_cast<std::chrono::milliseconds>(endtime - starttime).count();
  char solprint[100];
  snprintf(solprint, 100, "Solution obtained in runtime : %02d:%02d.%03d", runtime/60000, runtime/1000 - 60*(runtime/60000), runtime%1000);
  std::cout << solprint << std::endl;
  return 0;
}

#ifndef LCS_HPP
#define LCS_HPP

#include <string>

// Part 1 - Standard LCS using full O(n*m) space
std::string FullLCS(const std::string& s1, const std::string& s2);

// Part 2 - Space optimized LCS using 2xM space
int OptimizedLCS(const std::string& s1, const std::string& s2);

// Checks the similarity thresholds (H, M, L, D)
char Similarity(const std::string& s1, const std::string& s2, int lcsLength);

#endif
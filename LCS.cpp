#include "LCS.hpp"
#include <algorithm>
#include <vector>

using namespace std;

// Part 1 - Full Matrix LCS 
string FullLCS(const string& s1, const string& s2) {
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> c(m + 1, vector<int>(n + 1, 0));

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                c[i][j] = c[i - 1][j - 1] + 1;
            } else {
                c[i][j] = max(c[i - 1][j], c[i][j - 1]);
            }
        }
    }

    string lcs = "";
    int i = m, j = n;
    
    while (i > 0 && j > 0) {
        if (s1[i - 1] == s2[j - 1]) {
            lcs += s1[i - 1]; 
            i--;
            j--;
        } else if (c[i - 1][j] > c[i][j - 1]) {
            i--; 
        } else {
            j--; 
        }
    }

    reverse(lcs.begin(), lcs.end());
    return lcs;
}

// Part 2 - Space Optimized 2xM LCS
int OptimizedLCS(const string& s1, const string& s2) {
    int m = s1.length();
    int n = s2.length();
    
    vector<int> prevRow(n + 1, 0);
    vector<int> currRow(n + 1, 0);
    
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                currRow[j] = prevRow[j - 1] + 1;
            } else {
                currRow[j] = max(prevRow[j], currRow[j - 1]);
            }
        }
        prevRow = currRow;
    }
    
    return prevRow[n];
}
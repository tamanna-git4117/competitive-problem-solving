# Printing Pattern Using Loops

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Print a pattern of numbers from $1$ to $n$ as shown below.  Each of the numbers is separated by a single space.    

                                4 4 4 4 4 4 4  
                                4 3 3 3 3 3 4   
                                4 3 2 2 2 3 4   
                                4 3 2 1 2 3 4   
                                4 3 2 2 2 3 4   
                                4 3 3 3 3 3 4   
                                4 4 4 4 4 4 4   

**Input Format**

The input will contain a single integer $n$.  

**Constraints**

$1 \le n \le 1000$

**Output Format**

## Solution

**Language:** C  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T17:50:56.167Z  

```c
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{
    int n;
    scanf("%d", &n);
    
    // Complete the code to print the pattern.
    
    // Upper half
    for (int i = n; i >= 1; i--) {
        // Left part
        for (int j = n; j > i; j--) {
            printf("%d ", j);
        }
        // Middle part
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("%d ", i);
        }
        // Right part
        for (int j = i + 1; j <= n; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    // Lower half
    for (int i = 2; i <= n; i++) {
        // Left part
        for (int j = n; j > i; j--) {
            printf("%d ", j);
        }
        // Middle part
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("%d ", i);
        }
        // Right part
        for (int j = i + 1; j <= n; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }
    
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/printing-pattern-2/problem)
# SILMED - Rating 305

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Silver Medal

 **Three runners** finish a race with times **$A$**, **$B$** and **$C$** seconds. A smaller time is better.

The runner who finishes **second** gets the silver medal. If two or more runners have the **same time**, they may be placed in any order among themselves.

Print the **time of the silver medalist**.

### Input Format

A single line containing three space-separated integers $A$, $B$ and $C$.

### Output Format

Print a **single integer** : the time of the runner who finishes second.

### Constraints
- $1 \le A, B, C \le 100$
### Sample 1:
Input
Output
```
10 20 15
```
```
15
```
### Explanation:

The runner with $10$ seconds finishes first, the runner with $15$ seconds finishes second, and the runner with $20$ seconds finishes third. The silver medalist's time is **$15$**.

### Sample 2:
Input
Output
```
30 30 20
```
```
30
```
### Explanation:

The runner with $20$ seconds finishes first. The two runners with $30$ seconds are tied for the next places, so whichever of them is second, the silver medalist's time is **$30$**.

### Sample 3:
Input
Output
```
7 7 7
```
```
7
```
### Explanation:

All three runners have the same time, so the silver medalist's time is **$7$**

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T16:08:24.921Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int x,y,z;
	cin>>x>>y>>z;
	int sum=x+y+z;
	cout<<sum-min(x,min(y,z))-max(x,max(y,z))<<endl;

}

```

---

[View on CodeChef](https://www.codechef.com/problems/SILMED)
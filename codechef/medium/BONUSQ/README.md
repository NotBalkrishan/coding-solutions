# BONUSQ

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Bonus Question

$N$ students took an exam consisting of $M$ questions, numbered from $1$ to $M$. Each question is worth $1$ mark.

You are given $N$ binary strings $S_1, S_2, \ldots, S_N$, each of length $M$. The $j$-th character of $S_i$ is `1` if student $i$ answered question $j$ correctly, and `0` otherwise.

A student passes the exam if and only if their total score is at least $K$.

Before finalizing the results, the teacher decides to choose **one** question and award $1$ mark for it to every student — that is, students who answered the chosen question incorrectly gain $1$ mark, while students who already answered it correctly gain nothing.

Find the maximum number of students who can pass the exam.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of multiple lines of input.
- The first line of each test case contains three space-separated integers $N$, $M$, and $K$ — the number of students, the number of questions, and the minimum score required to pass.
- The $i$-th of the next $N$ lines contains a binary string $S_i$ of length $M$ — the answers of student $i$.
### Output Format

For each test case, output on a new line a single integer — the maximum number of students who can pass the exam.

### Constraints
- $1 \leq T \leq 50$
- $2 \leq N, M \leq 50$
- $1 \leq K \leq M$
- Each $S_i$ consists only of the characters `0` and `1`.
### Sample 1:
Input
Output
```
4
3 3 2
100
100
010
2 2 2
10
01
4 3 3
010
010
101
111
2 4 3
0000
1000
```
```
3
1
2
0
```
### Explanation:

 **Test case 1:** Initially, all three students have score $1$ (below $K = 2$). If the teacher chooses question $3$, every student answered it incorrectly, so all three gain $1$ mark and pass with score $2$.

 **Test case 2:** Initially, both students have score $1$. Choosing question $1$ increases only student $2$'s score to $2$ (student $1$ already got it right), while choosing question $2$ increases only student $1$'s score to $2$. Thus, at most $1$ student can pass.

 **Test case 3:** The initial scores are $[1, 1, 2, 3]$ and $K = 3$. Student $4$ already passes. Choosing question $1$ or $3$ gives $+1$ mark to students $1$ and $2$, bringing them only to score $2$ (still failing). Choosing question $2$ gives $+1$ mark to student $3$, bringing them to score $3$, so $2$ students pass.

 **Test case 4:** The initial scores are $[0, 1]$ and $K = 3$. Even after awarding marks for any one question, no student can reach score $3$, so the answer is $0$.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T15:41:15.260Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, m, k;
        cin >> n >> m >> k;

        vector<string> marks(n);
        vector<int> bonus(m, 0);

        int pass = 0;

        for(int i = 0; i < n; i++)
        {
            cin >> marks[i];

            int score = 0;

            for(int j = 0; j < m; j++)
            {
                score += marks[i][j] - '0';
            }

            if(score >= k)
            {
                pass++;
            }
            else if(score == k - 1)
            {
                for(int j = 0; j < m; j++)
                {
                    if(marks[i][j] == '0')
                    {
                        bonus[j]++;
                    }
                }
            }
        }

        int ans = pass;

        for(int j = 0; j < m; j++)
        {
            ans = max(ans, pass + bonus[j]);
        }

        cout << ans << endl;
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/BONUSQ)
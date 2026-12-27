# MathArena

MathArena is a C++ console game for mental arithmetic. Play a round of 1–10 questions, check your score and retry the most recent question you missed.

## Build and play

Open PowerShell **in this folder** with GCC (`g++`) on your PATH. The program uses the GCC header `<bits/stdc++.h>`.

```powershell
g++ -std=c++17 main.cpp math.cpp -o MathArena.exe
.\MathArena.exe
```

Enter a player name and an age from 6 to 100. Age sets your division. Choose **1. Start training**, pick a difficulty and enter the number of questions.

| Difficulty | Numbers | Operations | Correct answer |
| --- | --- | --- | --- |
| Easy | 1–20 | Addition and subtraction | +5 coins |
| Hard | 1–100 | Addition, subtraction, multiplication and remainder | +10 coins |

Subtraction can produce a negative answer. On Hard, `%` asks for the remainder. For example, `17 % 5` is `2`.

## How review works

You start with **100 coins**. A wrong answer costs 2 coins, down to a minimum balance of zero. The game keeps only the latest missed question.

Suppose your first round has one question, `11 + 3`, and you answer `13`. Your balance drops to 98. Choose **3. Review last mistake** and enter `14` to earn 3 coins. Your balance is now 101. The original miss still counts in your statistics.

## Statistics

Choose **2. Statistics** to see your totals across all training rounds in the current session. Review attempts do not change your accuracy.

| Accuracy | Grade |
| --- | --- |
| 90% or higher | S |
| 80% to under 90% | A |
| 70% to under 80% | B |
| 60% to under 70% | C |
| Below 60% | D |

Before you answer a training question, the grade is `N/A`. **4. Exit** ends the session and clears the player, score and review history.

## Source files

- [main.cpp](./main.cpp) starts the game by calling `operate()`.
- [math.h](./math.h) declares `operate()`.
- [math.cpp](./math.cpp) handles input, question generation, scoring and review.

[All C++ projects](../) · [Back to C++](../../)

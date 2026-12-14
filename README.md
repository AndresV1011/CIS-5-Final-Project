# CIS 5 Final Project

CIS 5 (Programming Concepts and Methodology I), Moreno Valley College, Fall 2026.

## Overview

This assignment is a cumulative C++ program that uses the skills taught throughout the course. You may choose the scenario for your program. A report, a menu-driven utility, or a quiz are all acceptable, provided the requirements below are met.

## Requirements

Your program must use all of the following:

- Variables and control flow, including `if`, `else`, and a loop
- Functions
- At least one array
- A pointer and a reference
- `std::string` and a struct
- `iostream`: `cout`, and `cin` or `getline`
- `iomanip`, including `setw`, so that a report or table lines up
- One additional library introduced in Week 15: `fstream`, `cctype`, or `rand`

The following are not allowed:

- Classes
- The `vector` container
- Images
- Topics that were not covered in class

## Getting Started

1. Open the starter repository at [https://github.com/RCCD-SW/CIS-5-Final-Project](https://github.com/RCCD-SW/CIS-5-Final-Project). Click **Use this template**, or **Fork**, to create a repository under your own GitHub account. The repository must be public so that the instructor can open it.
2. Clone your repository, or open it in GitHub Codespaces, Visual Studio 2022, Replit, or a campus lab machine.
3. Write your program in `main.cpp`. The starter file compiles as written. Add your name in the comment at the top and develop your program in that file.
4. Compile and run your program:

```bash
g++ -std=c++17 -Wall -Wextra -o final main.cpp && ./final
```

To compile and run the in-class example:

```bash
g++ -std=c++17 -Wall -Wextra -o battle-demo battle-demo.cpp && ./battle-demo
```

In Visual Studio on Windows, open the `.cpp` file and use **Local Windows Debugger**.

## Example Program

`battle-demo.cpp` is an in-class example. Compile and run it, and be prepared to explain how it uses a variable, a conditional, a pointer, a reference, a struct, `cout`, and input. Submit your own program, written in `main.cpp`.

## README Write-Up

In this README, add a short explanation written in your own words. State what your program does, which course topics it uses, and paste a sample run from a session you actually completed.

The sample session below is only an illustration of format. Your program will differ.

This program allows the user to record practice sessions, track successful shots, and calculate practice statistics. It uses course topics like variables, loops, functions, arrays, structs, pointers, references, conditional statements, and file handling. It used setw and ofstream too.


CIS 5 Final Project:
Tennis Practice Tracker
==== Tennis Practice Tracker ====
1. Add Practice Session
2. View Practice Sessions
3. View Practice Summary
4. Save Sessions to File
5. Exit
Enter your choice: 1
Enter the day of practice: Monday
Enter practice minutes: 90
Enter successful shots: 90
Practice session added successfully!
==== Tennis Practice Tracker ====
1. Add Practice Session
2. View Practice Sessions
3. View Practice Summary
4. Save Sessions to File
5. Exit
Enter your choice: 1
Enter the day of practice: Tuesday
Enter practice minutes: 90
Enter successful shots: 90
Practice session added successfully!
==== Tennis Practice Tracker ====
1. Add Practice Session
2. View Practice Sessions
3. View Practice Summary
4. Save Sessions to File
5. Exit
Enter your choice: 2
==== Practice Sessions ====
Day            Minutes        Shots
--------------------
Monday         90             90
Tuesday        90             90
==== Tennis Practice Tracker ====
1. Add Practice Session
2. View Practice Sessions
3. View Practice Summary
4. Save Sessions to File
5. Exit
Enter your choice: 3
==== Practice Summary ====
Total sessions: 2
Total practice minutes: 180
Total successful shots: 180
Average practice time: 90 minutes
Great Job! You've practiced a lot!
==== Tennis Practice Tracker ====
1. Add Practice Session
2. View Practice Sessions
3. View Practice Summary
4. Save Sessions to File
5. Exit
Enter your choice: 4
Practice sessions saved successfully!
==== Tennis Practice Tracker ====
1. Add Practice Session
2. View Practice Sessions
3. View Practice Summary
4. Save Sessions to File
5. Exit
Enter your choice: 5
Thank you for using Tennis Practice Tracker!

C:\Users\andyv\source\repos\CIS-5-Final-Project\Project1\x64\Debug\Project1.exe (process 26824) exited with code 0 (0x0).
Press any key to close this window . . .

Example write-up:

```
This program reads three names and scores, prints a table that lines up, and writes the same table to a file. setw and left/right set the columns. A struct holds each row. A pointer is used to update a count. I used getline so a name can have a space.
```

## Demo Video

Record a short video in which you show your editor or Codespaces, scroll through your source code, and run the program. Host the video on Google Drive or YouTube, and set the sharing permissions so that the instructor can view it. Paste the link in the space below.

**Demo video link:** https://drive.google.com/file/d/1KEJ1FOOG1ziduIKlFNzJc2fASkmKshXj/view?usp=sharing

## Submission

Submit two links in the Canvas Week 16 assignment titled **Final**: the URL of your GitHub repository, and the link to your demo video. The assignment is due Monday, December 14, 2026, at 11:59 PM Pacific Time. No submission is required in Week 15 for this project. Weekly discussions follow their usual schedule and are not part of this Canvas assignment.

## Grading

The final is worth 300 points: 150 points for the code and 150 points for the video.

| Criterion | Points |
|-----------|-------:|
| Code that meets the requirements | 150 |
| Video explanation | 150 |

A missing program, video, or repository earns a score of 0. A video with no audio is capped at 60 of the 150 video points. Late work loses 10 percent per day.

## Academic Integrity

You may use artificial intelligence tools as a study aid. The program and the written explanation must be your own work. Work that you cannot explain will receive a zero.

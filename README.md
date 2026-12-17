# Data Structures Laboratory in C

**GitHub username:** kavyav7002

**Repository:** https://github.com/kavyav7002/Data-Structures-Lab

## Project Overview

This repository contains 10 Data Structures Laboratory experiments implemented in standard C. The programs are menu-driven where appropriate and include source code, genuine terminal output screenshots, and PDF laboratory reports.

No separate syllabus or authorized implementation was present in the supplied workspace, so the listed implementations were prepared as original learning material. No student name, SRN or USN has been included.

## Laboratory Index

| Lab | Experiment | Source | PDF Report |
|---|---|---|---|
| 01 | Stack Using Array | [stack_using_array.c](Lab_01/stack_using_array.c) | [Lab 01 Report](Lab_01/Lab_01_report.pdf) |
| 02 | Infix to Postfix Conversion | [infix_to_postfix.c](Lab_02/infix_to_postfix.c) | [Lab 02 Report](Lab_02/Lab_02_report.pdf) |
| 03 | Linear and Circular Queue | [linear_queue.c](Lab_03/linear_queue.c), [circular_queue.c](Lab_03/circular_queue.c) | [Lab 03 Report](Lab_03/Lab_03_report.pdf) |
| 04 | Singly Linked List Insertion | [singly_linked_list_insertion.c](Lab_04/singly_linked_list_insertion.c) | [Lab 04 Report](Lab_04/Lab_04_report.pdf) |
| 05 | Singly Linked List Deletion | [singly_linked_list_deletion.c](Lab_05/singly_linked_list_deletion.c) | [Lab 05 Report](Lab_05/Lab_05_report.pdf) |
| 06 | Linked List Applications | [linked_list_operations.c](Lab_06/linked_list_operations.c), [stack_queue_using_linked_list.c](Lab_06/stack_queue_using_linked_list.c) | [Lab 06 Report](Lab_06/Lab_06_report.pdf) |
| 07 | Doubly Linked List | [doubly_linked_list.c](Lab_07/doubly_linked_list.c) | [Lab 07 Report](Lab_07/Lab_07_report.pdf) |
| 08 | Binary Search Tree | [binary_search_tree.c](Lab_08/binary_search_tree.c) | [Lab 08 Report](Lab_08/Lab_08_report.pdf) |
| 09 | Graph Traversal | [breadth_first_search.c](Lab_09/breadth_first_search.c), [depth_first_search.c](Lab_09/depth_first_search.c) | [Lab 09 Report](Lab_09/Lab_09_report.pdf) |
| 10 | Hashing - Linear Probing | [hashing_linear_probing.c](Lab_10/hashing_linear_probing.c) | [Lab 10 Report](Lab_10/Lab_10_report.pdf) |

## Technologies Used

- C11
- GCC
- Git
- GitHub CLI
- ReportLab and Pillow for PDF/screenshot asset generation

## Compile and Run

From the repository root, compile a program:

```powershell
gcc -std=c11 -Wall -Wextra source-file.c -o program.exe
.\program.exe
```

Compile without generating an executable in the repository by placing executables in a build directory:

```powershell
New-Item -ItemType Directory -Force build
gcc -std=c11 -Wall -Wextra Lab_01\stack_using_array.c -o build\stack_using_array.exe
.\build\stack_using_array.exe
```

Repeat the compile command with the required laboratory source file. The repository `.gitignore` excludes executable and build files.

## Clone

```powershell
git clone https://github.com/kavyav7002/Data-Structures-Lab.git
cd Data-Structures-Lab
```

## AI Assistance and Attribution

This project was prepared with AI assistance from GitHub Copilot using Copilot SDK in VS Code. AI-assisted code and reports were reviewed and validated through actual GCC compilation and program execution. No authorized third-party student submission or source material was supplied or reused.

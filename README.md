Repository: https://github.com/davispaul1248/ICT1202-CW1-G07
Final tag: cw1-final
Commit ID: <40-character ID from the cw1-final tag, filled in after tagging>

ICT 1202 Programming Fundamentals - Coursework One
Group: 7 (day cohort)
Case and version: Case 2, Boda-boda Fare Calculator
Client: Chairperson of a Boda-Boda Stage

MEMBERS AND ROLES
# Contributions (Group 7)

| No. | Name | Reg. number | Role |
|-----|------|-------------|------|
| 1 | Mwandha Davis Paul | VU-BSF-2607-1253-DAY | Group leader and repository manager |
| 2 | Kagabane Peace | VU-BIT-2607-3114-DAY | Problem analyst |
| 3 | Kiyimba Solomon | VU-BCS-2607-2222-DAY | Problem analyst |
| 4 | Amutuhaire Clinton | VU-BSF-2607-2112-DAY | Pseudocode writer |
| 5 | Kigula Yusuf Semanda | VU-BSF-2607-1457-DAY | Pseudocode writer |
| 6 | Ssenyondo Kith | VU-BAV-2603-0193-DAY | Flowchart designer |
| 7 | Kubakurungi Benon | VU-BCD-2607-1387-DAY | Flowchart designer |
| 8 | Ninsiima Diana | VU-BSF-2607-3592-DAY | Coder |
| 9 | Yousra Abdalla Omer | VU-BIT-2607-5417-DAY | Coder |
| 10 | Ssemanda Abdullatif | VU-BBC-2607-2031-DAY | Coder |
| 11 | Abaasa Ambrose | VU-BSF-2607-1384-DAY | Tester and documenter |
| 12 | Ssebuliba Hamza | VU-DIT-2607-0787-DAY | Tester and documenter |

OWN EXTENSIONS
1. Zone and fare menu: before asking for the destination zone, the program lists all four zones with their fares. The fares are read from the named constants, so the menu changes if a rate changes.
2. Discount note: when a student ID is shown, the slip adds a line saying the student discount was applied. No line appears when no student ID is shown.

HOW TO COMPILE AND RUN
gcc -std=c11 -Wall -Wextra -o fare src/bodabodafarecalculator.c
./fare
(In Code::Blocks or Dev-C++, open src/bodabodafarecalculator.c and press Build and Run.)

HOW TO RUN THE TESTS
sh tests/run_tests.sh

NOTES
Commits dated 17 and 18 December 2026 by Solarx Addi come from his own practice repository, which was merged into this repository. Those files were removed in commit 9ed2307 and are not part of this coursework.

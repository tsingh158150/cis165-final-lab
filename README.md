CIS-165 Final Lab: Read, Sort, and Write Records

Trishi Singh

**Course section:** CIS-165-W099  
**Language/standard:** C++17  
**Program:** sort\_students.cpp  
**Input file:** student.txt  
**Output file:** sorted\_student.txt  
**Sorting algorithm:** Insertion sort (ascending alphabetical order by  
name)

1\. Initial plan

The program reads the practice records from student.txt. Each record  
contains a one-word name, an integer student ID, and a GPA. I use three  
parallel arrays (names, student\_ids, and gpas) so the three fields  
at the same index belong to the same record. A counter tracks how many  
complete records have been read.

After reading the records, the program uses insertion sort to arrange  
the names in ascending alphabetical order. When a name is shifted, its  
ID and GPA are shifted to the same array position. The program then  
writes every sorted record to sorted\_student.txt. It checks that the  
input and output files open successfully and displays an error instead  
of claiming success if a file cannot be opened.

2\. Files in the repository

All five required files should be placed at the top level of the public  
GitHub repository:

* sort\_students.cpp \--- C++17 source code.  
* student.txt \--- the instructor-provided five-record practice  
  input.  
* sorted\_student.txt \--- output from the final run using the  
  restored assigned input.  
* README.md \--- plan, run instructions, tests, results, and code  
  explanations.  
* AI\_REFLECTION.md \--- the separate AI-use/learning reflection.

The records are fictional practice data. No real student information is  
used.

3\. Assigned input

The final student.txt contains:

Alex 1023 3.8  
Maria 1044 3.2  
John 1001 3.9  
Zoe 1066 2.7  
Brian 1033 3.6

**4\. Arrays, loops, and sorting**

The program declares three arrays with a capacity of 100 records:

* names\[MAX\_STUDENTS\] stores names.  
* student\_ids\[MAX\_STUDENTS\] stores integer IDs.  
* gpas\[MAX\_STUDENTS\] stores GPA values.

The input loop uses stream extraction to read the name, ID, and GPA into  
the same array index. The loop increases student\_count only after a  
complete record is read.

The sorting loop is insertion sort. For each position after the first  
record, the program temporarily saves that record's name, ID, and GPA.  
It shifts earlier records with alphabetically larger names one position  
to the right, moving all three fields together. It then places the saved  
name, ID, and GPA in the open position. This keeps every ID and GPA  
attached to its original name.

A final loop writes all records from the sorted arrays to the output  
file.

5\. Output formatting and column widths

The program uses left, right, setw, fixed, and setprecision to  
format the output.

Column Width Alignment / format

---

Name 12 characters Left-aligned  
ID 10 characters Right-aligned  
GPA 8 characters Right-aligned, one digit after the decimal

The GPA is written with fixed and setprecision(1). The supplied  
practice GPAs have one decimal place, so this displays the supplied  
values to that precision.

6\. Compile and run

OnlineGDB

1. Open the project in OnlineGDB and select C++17.  
2. Keep main.cpp (or the uploaded sort\_students.cpp) and  
   student.txt in the same project/working directory.  
3. Make sure student.txt contains the input for the test being run.  
4. Click **Run**.  
5. Open sorted\_student.txt to inspect the generated records.  
6. Before the final run, restore the assigned five records shown above  
   and run the program again.

Command-line C++17 option

If using a local compiler, place sort\_students.cpp and student.txt  
in the same working directory and compile with:

g++ \-std=c++17 \-Wall \-Wextra \-pedantic sort\_students.cpp \-o sort\_students

Run on macOS/Linux:

./sort\_students

On Windows, run sort\_students.exe. The program reads and writes files  
relative to its working directory, so student.txt must be present  
there.

7\. Required tests and results

The required cases below follow the assignment's test list. The  
successful cases were run in OnlineGDB, and the user confirmed that all  
test cases worked. For each successful sorting test, the expected result  
is the complete sorted records---not only the names---so the ID/GPA  
relationships can be checked.

Test 1 \--- Assigned five records

**Input:** the assigned five records in Section 3\.

**Expected sorted records:**

Alex 1023 3.8  
Brian 1033 3.6  
John 1001 3.9  
Maria 1044 3.2  
Zoe 1066 2.7

**Actual result:** the generated output showed the five records in this  
order with the same IDs and GPAs. OnlineGDB displayed a successful  
message and exit code 0\.  
**Comparison:** Match \--- PASS.

Test 2 \--- Assigned records already in sorted order

**Input:**

Alex 1023 3.8  
Brian 1033 3.6  
John 1001 3.9  
Maria 1044 3.2  
Zoe 1066 2.7

**Expected result:** the same five complete records remain in the same  
order.

**Actual result:** the user ran the already-sorted input and confirmed  
that the test worked; the records remained in ascending alphabetical  
order with their IDs and GPAs attached.  
**Comparison:** Match \--- PASS.

Test 3 \--- Assigned records in reverse name order

**Input:**

Zoe 1066 2.7  
Maria 1044 3.2  
John 1001 3.9  
Brian 1033 3.6  
Alex 1023 3.8

**Expected sorted records:**

Alex 1023 3.8  
Brian 1033 3.6  
John 1001 3.9  
Maria 1044 3.2  
Zoe 1066 2.7

**Actual result:** the user ran the reverse-ordered input and confirmed  
that the test worked; the records were sorted into the expected  
ascending order with the original IDs and GPAs.  
**Comparison:** Match \--- PASS.

Test 4 \--- Five new fictional records with distinct single-word names

**Input:**

David 2001 3.5  
Emma 2002 3.9  
Chris 2003 3.2  
Anna 2004 3.7  
Frank 2005 3.4

**Expected sorted records:**

Anna 2004 3.7  
Chris 2003 3.2  
David 2001 3.5  
Emma 2002 3.9  
Frank 2005 3.4

**Actual result:** the user ran the new fictional records and confirmed  
that the test worked; the records were sorted alphabetically and each  
ID/GPA remained with its name.  
**Comparison:** Match \--- PASS.

Test 5 \--- Temporarily missing or renamed student.txt

**Setup:** temporarily remove or rename student.txt in the working  
directory, then run the program.

**Expected result:** the program displays a clear input-file error and  
stops with a nonzero exit status. It must not display a successful-sort  
message.

**Actual result:** the user confirmed that the missing/renamed-file test  
worked.  
**Comparison:** Match \--- PASS.

Test 6 \--- Final run after restoring the assigned input

**Setup:** restore the original assigned five records in student.txt  
and run the program again.

**Expected output file (sorted\_student.txt):**

Name                ID     GPA  
\--------------------------------  
Alex              1023     3.8  
Brian             1033     3.6  
John              1001     3.9  
Maria             1044     3.2

**Actual result:** the final OnlineGDB run displayed:

Successfully sorted 5 student records.  
Check sorted\_student.txt for the results.

The output file showed the five assigned records in alphabetical order,  
and OnlineGDB reported exit code 0\.  
**Comparison:** Match \--- PASS.

8\. Code explanation questions

How do you read the three fields, and how do you keep each record together during sorting?

The input statement reads the name, ID, and GPA into the three arrays at  
the same index. During insertion sort, I save all three fields for the  
current record. When an earlier name is shifted to the right, its ID and  
GPA are shifted too. I then insert the saved name, ID, and GPA together  
in the new position. This keeps each record together.

What sorting algorithm did you use, and how does it work on the assigned records?

I used insertion sort. It starts with the second record and compares its  
name with the names before it. Names that come alphabetically later are  
shifted one position to the right until the current name can be inserted  
in the correct position. With the assigned input, the final order is  
Alex, Brian, John, Maria, and Zoe.

How do you ensure an already sorted file and a reverse-ordered file both work?

The same insertion-sort loop handles both inputs. If a name is already  
in the correct position, no earlier records need to move. If the names  
are in reverse order, the loop shifts the larger names to the right  
until the current record fits. The program does not depend on the  
original order.

How do fstream, setw, the working directory, and file-open checks affect the result?

The program uses ifstream to read student.txt and ofstream to  
create sorted\_student.txt. These filenames are resolved relative to  
the program's working directory, so the input file must be in that  
directory. setw reserves space for each output column, while left  
and right control alignment. The program checks whether the input and  
output files opened successfully and stops with an error if either  
cannot be opened


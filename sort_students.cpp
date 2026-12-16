/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
 
#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

int main() {

    const int MAX_STUDENTS = 100;
    const int NAME_WIDTH = 12;
    const int ID_WIDTH = 10;
    const int GPA_WIDTH = 8;

    string names[MAX_STUDENTS];
    int student_ids[MAX_STUDENTS];
    double gpas[MAX_STUDENTS];

    int student_count = 0;

    // Open the input file
    ifstream input_file("student.txt");

    if (!input_file.is_open()) {
        cerr << "Error: Could not open student.txt." << endl;
        return 1;
    }

    // Read student records
    while (student_count < MAX_STUDENTS &&
           input_file >> names[student_count]
                      >> student_ids[student_count]
                      >> gpas[student_count]) {

        student_count++;
    }

    if (input_file.bad()) {
        cerr << "Error while reading student.txt." << endl;
        return 1;
    }

    input_file.close();

    // Insertion sort by student name
    for (int i = 1; i < student_count; i++) {

        string current_name = names[i];
        int current_id = student_ids[i];
        double current_gpa = gpas[i];

        int position = i - 1;

        while (position >= 0 &&
               names[position] > current_name) {

            names[position + 1] = names[position];
            student_ids[position + 1] = student_ids[position];
            gpas[position + 1] = gpas[position];

            position--;
        }

        names[position + 1] = current_name;
        student_ids[position + 1] = current_id;
        gpas[position + 1] = current_gpa;
    }

    // Open output file
    ofstream output_file("sorted_student.txt");

    if (!output_file.is_open()) {
        cerr << "Error: Could not create sorted_student.txt." << endl;
        return 1;
    }

    // Write formatted headings
    output_file << left << setw(NAME_WIDTH) << "Name"
                << right << setw(ID_WIDTH) << "ID"
                << setw(GPA_WIDTH) << "GPA" << '\n';

    output_file << string(
        NAME_WIDTH + ID_WIDTH + GPA_WIDTH, '-'
    ) << '\n';

    // Write sorted student records
    for (int i = 0; i < student_count; i++) {

        output_file << left << setw(NAME_WIDTH) << names[i]
                    << right << setw(ID_WIDTH) << student_ids[i]
                    << setw(GPA_WIDTH) << fixed
                    << setprecision(1) << gpas[i]
                    << '\n';
    }

    output_file.close();

    if (!output_file) {
        cerr << "Error while writing sorted_student.txt." << endl;
        return 1;
    }

    cout << "Successfully sorted " << student_count
         << " student records." << endl;

    cout << "Check sorted_student.txt for the results." << endl;

    return 0;
}

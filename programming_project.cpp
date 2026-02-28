#include<iostream>
#include<string>
#include<limits>
using namespace std;
int main() {
    cout << "Welcome to the students grades program created for C++ class project:" << endl;  //Display a welcome message to the user
    // Wejdan Dakhel Almotiri - ID:44453439
    // Shaima Bender Alazwari - ID:44453109
    // Nada Khaled Alharthi - ID:44451434
    // Wed Saleh Aljoued - ID:44453690
    // Layla Zaeyd Alharthi - ID:44453447

    int numStudents;
    int numTests;

    cout << "To start the program please enter the number of students: ";    // Prompt the user to enter the number of students
    cin >> numStudents;
    cout << "Please enter the number of tests: ";    // Prompt the user to enter the number of tests 
    cin >> numTests;
    
    string names[numStudents];  //Define an array 'names' to store the names of the students , with size of 'numStudents'
    int scores[numStudents][numTests]; 
	  //Define a two-dimensional array 'scores' to store the test scores of each students , with dimensions 'numStudents' (rows) and 'numTests' (columns)
    
    // Prompt the user to enter the names and scores of each student
    for (int i = 0; i < numStudents; i++) {
        cout << "Enter Student " << i + 1 << " Name: ";
        cin >> names[i];

        for (int j = 0; j < numTests; j++) {
         int score;
            cout << "Enter Student " << names[i] << " Test " << j + 1 << ": ";
            cin >> score;
            scores[i][j] = score;
            // Check if the input is a number and if it falls within the range 0 to 100
		   while(cin.fail() || score < 0 || score > 100) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a valid score between 0 and 100." << endl;
         cin >> score;
            scores[i][j] = score;
       }
     }
   }

    // Calculate and display individual student grades
    cout << endl << "Student Grades:" << endl;
    for (int i = 0; i < numStudents; i++) {
        double totalScore = 0;
        for (int j = 0; j < numTests; j++) {
            totalScore += scores[i][j];
        }
        double averageScore = totalScore / numTests;

        char grade;
        if (averageScore >= 90) {
            grade = 'A';
        } else if (averageScore >= 80) {
            grade = 'B';
        } else if (averageScore >= 70) {
            grade = 'C';
        } else if (averageScore >= 60) {
            grade = 'D';
        } else {
            grade = 'F';
        }

        cout << "Student " << names[i] << ": " << grade << endl;
    }
    
    // Calculate and display average test scores
    cout << endl << "Average Test Scores:" << endl;
    for (int j = 0; j < numTests; j++) {
        double totalScore = 0;
        for (int i = 0; i < numStudents; i++) {
            totalScore += scores[i][j];
        }
        double averageScore = totalScore / numStudents;

        cout << "Test " << j + 1 << ": " << averageScore << endl;
    }

    // Calculate and display class average
    double classTotalScore = 0;
    for (int i = 0; i < numStudents; i++) {
        for (int j = 0; j < numTests; j++) {
            classTotalScore += scores[i][j];
        }
    }
    double classAverage = classTotalScore / (numStudents * numTests);
    cout << endl << "Class Average: " << classAverage << endl;
    
    // Calculate and display overall average score
    double TotalScore = 0;
    for (int i = 0; i < numStudents; i++) {
        for (int j = 0; j < numTests; j++) {
            TotalScore += scores[i][j];
        }
    }
    double AverageScore = TotalScore / (numStudents * numTests);
    cout << endl << "Average Tests score: " << classAverage << endl;
    
    return 0;
}


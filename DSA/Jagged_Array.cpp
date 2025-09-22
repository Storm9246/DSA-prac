// A university stores exam marks of students in different courses.

// For example:

// Course 1 has 5 students.

// Course 2 has 3 students.

// Course 3 has 7 students.

#include <iostream>

using namespace std;

int main()
{
    int courses;
    cout << "Ebter number of courses: " ;
    cin >> courses;

    int* stdPerCourse = new int[courses];
    int** examMarks = new int*[courses];

    for(int i = 0; i < courses; i++)
    {
        int std;
        cout << "Enter number of students in Course " << i+1 << ": ";
        cin >> std;

        stdPerCourse[i] = std;
        examMarks[i] = new int[std];
        for(int j = 0; j < std; j++)
        {
            cout<< "Enter Marks for student " << j+1 << ": ";
            cin >> examMarks[i][j];
        }
    }

    for(int i = 0; i < courses; i++)
    {
        delete[] examMarks[i];
    }

    delete[] examMarks;
    delete[] stdPerCourse;
}
#include <iostream>
#include <string>

using namespace std;


struct Student {
    int id;
    string dept;
    float cgpa;
};

int main() {
    int numStudents;


    cout << "Enter the number of students: ";
    cin >> numStudents;


    Student students[numStudents];


    for (int i = 0; i < numStudents; ++i) {
        cout << "\nEnter details for student " << i + 1 << ":\n";
        cout << "Enter Student ID: ";
        cin >> students[i].id;
        cout << "Enter Department: ";
        cin.ignore();
        getline(cin, students[i].dept);
        cout << "Enter CGPA: ";
        cin >> students[i].cgpa;
    }
    float totalCgpa1 = 0.0,totalcgpa2=0.0,totalcgpa3=0.0,c1=0,c2=0,c3=0,avg1,avg2,avg3;
    for (int i = 0; i < numStudents; ++i) {
            if(students[i].dept=="iit"){
        totalCgpa1 += students[i].cgpa;
        c1++;
        avg1=totalCgpa1/c1;}
          else if(students[i].dept=="iba"){
            totalcgpa2+=students[i].cgpa;
            c2++;
            avg2=totalcgpa2/c2;}
          else if(students[i].dept=="bba"){
            totalcgpa3+=students[i].cgpa;
            c3++;
            avg3=totalcgpa3/c3;
            }
    }
    //float averageCgpa = totalCgpa / numStudents;


    cout << "\nStudent Details:\n";

       cout<<"iit"<<" "<<"Number of student="<<c1<<" "<<"cgpa="<<avg1<<endl;
        cout<<"iba"<<" "<<"Number of student="<<c2<<" "<<"cgpa="<<avg2<<endl;
         cout<<"bba"<<" "<<"Number of student="<<c3<<" "<<"cgpa="<<avg3<<endl;


    return 0;
}

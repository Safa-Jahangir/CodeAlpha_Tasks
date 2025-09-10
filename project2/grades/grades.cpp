// grades.cpp : Defines the entry point for the console application.
//

#include "stdafx.h"
#include <iostream>
#include <iomanip> 
#include<string>
using namespace std;


int main() {
    int courses_no;
    cout << "Enter the number of courses: ";
    cin >> courses_no;

    string coursename[10];
    float grades[10];
    int credithours[10];

    float totalGradePoints=0;
    int totalCredits=0;

    for (int i=0;i < courses_no;++i) {
        cout << "\nCourse " << i + 1 << ":\n";
        cout << "Enter course name: ";
        cin.ignore();
        getline(cin, coursename[i]);

        cout << "Enter grade (out of 4.0): ";
        cin >> grades[i];

        cout << "Enter credit hours: ";
        cin >> credithours[i];

        totalGradePoints += grades[i] * credithours[i];
        totalCredits += credithours[i];
    }

    float cgpa = totalGradePoints / totalCredits;

	cout<<endl;
	cout<<"----------------------------"<<endl;
    cout<<"   --- Course Summary ---"<<endl;
	cout<<"----------------------------"<<endl;
    for (int i = 0; i < courses_no; ++i) {
        cout<<fixed<<setprecision(2);
        cout<< "Course: "<<coursename[i]<< " | Grade: "<<grades[i]<<" | Credit Hours: "<<credithours[i]<<endl;
    }

    cout<<"\nTotal Credit Hours: "<<totalCredits;
    cout<<"\nFinal CGPA: "<<fixed<<setprecision(2)<<cgpa<<" out of 4.0"<<endl;
	
	system("pause");
    return 0;
	}



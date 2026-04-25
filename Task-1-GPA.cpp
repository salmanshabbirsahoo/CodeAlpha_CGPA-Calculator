#include<iostream>
using namespace std;

int main(){

int numCourses;
float grade, creditHours;
float totalCredits=0, totalGradePoints=0, cgpa;

cout<<"How many courses do you have? ";
cin>>numCourses;

for(int i=1; i<=numCourses; i++){

cout<<"\nCourse "<<i<<":"<<endl;

cout<<"Enter grade: ";
cin>>grade;

cout<<"Enter credit hours: ";
cin>>creditHours;

// calculating grade points for this course
float gradePoints = grade*creditHours;

// adding to total
totalGradePoints = totalGradePoints+gradePoints;
totalCredits = totalCredits+creditHours;

}

// final cgpa calculation
cgpa = totalGradePoints/totalCredits;

cout<<"\n-- Result --"<<endl;
cout<<"Total Credits: "<<totalCredits<<endl;
cout<<"Total Grade Points: "<<totalGradePoints<<endl;
cout<<"Your CGPA is: "<<cgpa<<endl;

return 0;
}
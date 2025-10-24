#include <iostream>
#include <iomanip>

using namespace std;
int main() {
    int numberOfStudents;
    cout<<"Enter number of students(1-100): "<<endl;
    cin>>numberOfStudents;
    if (numberOfStudents < 1|| numberOfStudents > 100) {
        cout<<"Invalid number of students! Program exits"<<endl;
        return 0;
    }
    int grade;
    int sum = 0;
    for (int i = 0; i < numberOfStudents; i++) {
        cout<<"Student #"<<i+1<<": "<<endl;
        cin>>grade;
        if (grade < 0 || grade > 100) {
            cout<<"Invalid grade! Please enter again"<<endl;
            i--;
            continue;
        }
        sum += grade;
    }

    double average = 1.0*sum / numberOfStudents;
    cout<<fixed<<setprecision(2);
    cout<<"Average: "<<average<<endl;

    return 0;
}
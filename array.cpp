
#include <iostream>
using namespace std;

class Student
{
private:
    int marks[3];

public:
    void acceptMarks()
    {
        cout << "Enter marks of subject 1:" << endl;
        cin>>marks[0];
        cout << "Enter marks of subject 2:" << endl;
        cin>>marks[1];
        cout << "Enter marks of subject 3:" << endl;
        cin>>marks[2];
    }

    void displayMarks()
    {
        cout << "\nStudent Marks:" << endl;

        for(int i = 0; i < 3; i++)
        {
            cout << "Subject " << i + 1 << ": "
                 << marks[i] << endl;
        }
    }
};

int main()
{
    Student s1;   // Creating object

    s1.acceptMarks();
    s1.displayMarks();

    return 0;
}

#include <iostream>
#include <cstring>
using namespace std;

class Exam {
private:
    char* studentName;
    char* examDate;
    int* score;

public:
    Exam(const char* name, const char* date, int sc) {
        studentName = new char[strlen(name)+1];
        strcpy(studentName, name);

        examDate = new char[strlen(date)+1];
        strcpy(examDate, date);

        score = new int(sc);
    }

    // Destructor
    ~Exam() {
        delete[] studentName;
        delete[] examDate;
        delete score;
    }

    void display() {
        cout << "Student: " << studentName
             << " Exam Date: " << examDate
             << " Score: " << *score << endl;
    }
};

int main() {
    Exam exam1("xyz", "2.9.2025", 90);
    cout << "Original Exam:\n";
    exam1.display();
    Exam exam2 = exam1;
    cout << "Copied Exam (Shallow Copy):\n";
    exam2.display();
    return 0;
}

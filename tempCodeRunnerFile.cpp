#include <iostream>
using namespace std;

int main() {
    cout << "Credit System " << endl;
    cout << "1. Marks Range 90-100" << endl;
    cout << "2. Marks Range 80-90" << endl;
    cout << "3. Marks Range 70-80" << endl;
    cout << "4. Marks Range 60-70" << endl;
    cout << "5. Marks Range 50-60" << endl;
    cout << "6. Marks Range 40-50" << endl;
    
    cout << "\nENTER THE OPTION NUMBER (1-6): ";
    int choice;
    cin >> choice;
    switch (choice) {
        case 1:
            cout << "Grade: O , Credits: 10" << endl;
            break;
        case 2:
            cout << "Grade: A+ ,Credits: 9" << endl;
            break;
        case 3:
            cout << "Grade: A , Credits: 8" << endl;
            break;
        case 4:
            cout << "Grade: B+ , Credits: 7" << endl;
            break;
        case 5:
            cout << "Grade: B , Credits: 6" << endl;
            break;
        case 6:
            cout << "Grade: C , Credits: 5" << endl;
            break;
        default:
            cout << "Invalid Input: Student either missed the exam or failed." << endl;
            break;
    }

    return 0;
}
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


// {
//     int a,b,c ;
//     cout << "Enter three numbers : "<< endl;
//     cin  >> a >> b>> c ;
//     if (a>b&&a>c)
//     {
//         cout << "max number is " << a ;
//         if (c<b)
//         {
//             cout << "min number is " << c ;
//         }
//         else 
//         {
//             cout << "min number is " << b ;
//         }
//     }
//     else if (b>a&&b>c)
//     {
//         cout << "max number is "<< b ;
//         if (c<a)
//         {
//             cout << "min number is " << c ;
//         }
//         else 
//         {
//             cout << "min number is "<< a ;
//         }
//     }
//     else 
//     {
//         cout << "max number is " << c ;
//         if (a<b)
//         {
//             cout <<"min number is " << a ;
//         }
//         else 
//         {
//             cout << "min number is " << b;
//         }
//     }
    
//     return 0;
// }

// {
// int a,b ;
// cout << "Enter any two numbers: " <<  endl ;
// cin >> a >> b ;
// if (a>b)
// {
//     cout <<  a << " is max number"<< endl ;
// }
//  else 
//  {
//     cout << b << " is max number" ;
//  }
//  return 0 ;
// }
// int main () {
//      double P,R,T,A,CI,n;
//      cout << "Enter Principal amount: " ;
//      cin >> P ;
//      cout << "Enter Rate of interest: ";
//      cin >> R ;
//      cout << "Enter time in years: ";
//      cin >> T ;
//     cout << "Enter number of times compounded per year: ";
//     cin >> n;

//      A = P*pow((1+R/n),n*T) ;
//      CI = A-P ;
//      cout << "Compound Interest = " << CI << endl ;
//      cout << "TOTAL AMOUNT = " << A << endl ;
//      return 0 ;
//     }

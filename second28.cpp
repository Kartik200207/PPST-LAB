#include <iostream>
#include <cmath>
using namespace std;
int main ()
{
cout << "Enter coefficient of x^2 ,x and constant term : ";
int a,b,c ;
cin >> a >>b >>c ;
int D = b*b-4*a*c ;
if (D>0)
{
    int r1 = (-b + sqrt(D))/(2*a);
    int r2 = (-b- sqrt(D))/(2*a);
    cout << "Roots are real and distinct : " <<r1 << " and " << r2 << endl ;
}
else if (D==0)
{
    int r = -b/(2*a);
    cout << "Roots are real and same : " << r << endl;
}
else
{
    int realPart = -b/(2*a);
    int imagPart= sqrt(-D)/(2*a);
    cout << "Roots are complex and different : " << realPart << " + " << imagPart << " i and " << realPart << " - " << imagPart << " i "<< endl;
}
return 0;
}

// {
//     int a ,b ,s ;
//     cout << "OPTIONS : \n 1.Addition \n 2.Substraction \n 3.Multiplication \n 4.Division \n " ;
//     cout << "Enter your choice : " ;
//     cin >> s ;
//     cout <<  "Enter two numbers : " ;
//     cin >> a >> b ;
//     switch (s)
//     {
//         case 1:
//         cout << "addition " << a+b ;
//         break ;
//         case 2:
//         cout << "subtraction " << a-b ;
//         break ;
//         case 3:
//         cout << "multiplication " << a*b ;
//         break ;
//         case 4 :
//         cout << "division " << a/b ;
//         break ;
//         default :
//         cout << "Invaid choice" ;
//         break ;
//     }
//     return 0;
//}
// { float Area , r;
//    cout << "Enter value of radius " ;
//    cin >> r ;
//    Area = (r)*(r)*(3.14) ;
//  cout << "Area of circle of radius  " <<  r << " is " << Area << endl;
//  { float Area , a , b ;
//     cout << "Enter the length of rectangle ";
//     cin >>  a ;
//     cout << "Enter the breadth of rectangle " ;
//     cin >> b ;
//     Area = a*b ;
//     cout << "Area of rectangle with length " << a << " breadth " << b << " is " << Area ;}
// {float Area , a ;
//     cout << "Enter side of equilateral triangle ";
//     cin >> a;
//     Area = (0.4330127018922)*(a)*(a) ;
//     cout << "Area of quilateral triangle of side " << a << " is " << Area  ;
// }
// { float Area , b ;
// cout << "Enter side of the square ";
// cin >> b ;
// Area = b*b ;
// cout << "Area of the square of side " << b << " is " << Area ;

// }
// {
//     float Volume , a;
//     cout << "Enter side of cube " ;
//     cin >> a ;
//     Volume = a*a*a ;
//     cout << "Volume of cube of side " << a << " is " << Volume  ;
// }

//     float Volume , l , R ;
//     cout << "Enter height of cylinder ";
//     cin >> l;
//     cout << "Enter radius of cylinder " ;
//     cin >> R ;
//     Volume = (3.14)*R*R*l ;
//     cout << " Volume of cylinder whose height is " << l << " and radius is " << r << " is " << Volume ;
    
//  }
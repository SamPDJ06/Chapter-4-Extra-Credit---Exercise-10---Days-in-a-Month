/* Chapter 4 - Exercise 10 - Days in a Month
   Programmer: Samuel DesJardins
   Date: September 2025.
   Requirements:
   Write a program that asks the user to enter the month (letting the user enter an inte- ger in the range of 1 through 12) and the year. 
   The program should then display the number of days in that month. 
   Use the following criteria to identify leap years:
   Determine whether the year is divisible by 100. 
   If it is, then it is a leap year if and only if it is divisible by 400. 
   For example, 2000 is a leap year but 2100 is not.
   If the year is not divisible by 100, then it is a leap year if and if only it is divisible by 4. 
*/

#include <iostream>
using namespace std;

int main()
{
    int Year,
        Month;

    cout << endl;
    cout << "Enter the month (1-12): "; cin >> Month;
    cout << "Enter the year (up to 9000): "; cin >> Year;

    cout << endl;
    {
        switch (Month)
        {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            cout << "31 days";
        case 4:
        case 6:
        case 9:
        case 11:
            cout << "30 days";
        case 2: 
            if (Year % 100 == 0)
            {
                if (Year % 400 == 0)
                    cout << "29 days" << endl;
                    else
                    cout << "28 days" << endl;
            }
                    else if (Year % 100 != 0)
            {
                    if (Year % 100 != 0)
                    cout << "29 days" << endl;
                    else
                    cout << "28 days" << endl;
            }
                break;
        }
    }
  
    cout << endl;

    return 0;

}


#include <iostream>
using namespace std;

int romanToInt(string s) {
    short prev_num = 0;
    short new_num = 0;
    for(int i = 0; i < s.length(); i++)
    {
        switch(s[i])
        {
            case 'I':
                //Check for 4 and 9
                if(i + 1 < s.length() && s[i+1] == 'V')
                {
                    new_num = 4;
                    i = i + 1;
                    break;
                }
                else if(i + 1 < s.length() && s[i+1] == 'X')
                {
                    new_num = 9;
                    i = i + 1;
                    break;
                }
                else
                    new_num = 1;
                break;

            case 'V':
                new_num = 5;
                break;

            case 'X':
                //Check for 40 and 90
                if(i + 1 < s.length() && s[i+1] == 'L')
                {
                    new_num = 40;
                    i = i + 1;
                    break;
                }
                else if(i + 1 < s.length() && s[i+1] == 'C')
                {
                    new_num = 90;
                    i = i + 1;
                    break;
                }
                else
                new_num = 10;
                break;

            case 'L':
                new_num = 50;
                break;

            case 'C':
                //Check for 40 and 90
                if(i + 1 < s.length() && s[i+1] == 'D')
                {
                    new_num = 400;
                    i = i + 1;
                    break;
                }
                else if(i + 1 < s.length() && s[i+1] == 'M')
                {
                    new_num = 900;
                    i = i + 1;
                    break;
                }
                else
                new_num = 100;
                break;
                
            case 'D':
                new_num = 500;
                break;

            case 'M':
                new_num = 1000;
                break;

            default:
                break;
        }
        prev_num = prev_num + new_num;
    }
    return prev_num;
};

int main()
{
        // Test cases
    cout << "I = " << romanToInt("I") << " (expect 1)\n";
    cout << "III = " << romanToInt("III") << " (expect 3)\n";
    cout << "IV = " << romanToInt("IV") << " (expect 4)\n";
    cout << "IX = " << romanToInt("IX") << " (expect 9)\n";
    cout << "LVIII = " << romanToInt("LVIII") << " (expect 58)\n";   // L=50, V=5, III=3
    cout << "MCMXCIV = " << romanToInt("MCMXCIV") << " (expect 1994)\n"; // M=1000, CM=900, XC=90, IV=4
    cout << "MMXXV = " << romanToInt("MMXXV") << " (expect 2025)\n"; // M=1000, M=1000, X=10, X=10, V=5
    cout << "CDXLIV = " << romanToInt("CDXLIV") << " (expect 444)\n"; // CD=400, XL=40, IV=4
    cout << "CMXCIX = " << romanToInt("CMXCIX") << " (expect 999)\n"; // CM=900, XC=90, IX=9
    cout << "MCMXCIV = " << romanToInt("MMMCMXCIX") << " (expect 3999)\n"; // Max value
};
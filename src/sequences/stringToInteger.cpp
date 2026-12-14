#include <iostream>
#include <string>
using namespace std;

int myAtoi(string s) {
    if (s.empty()) return 0;

    int i = 0, n = s.size();

    while (i < n && s[i] == ' ') i++; //skip leading whitespaces
    if (i == n) return 0; //if all characters are whitespaces

    int sign = 1;
    //define the sign of the number:
    if (s[i] == '+') i++;
    else if (s[i] == '-'){
        sign = -1; i++;
    }

    long long ans = 0;

    //getting all the digits to form a number
    while (i < n && s[i]>='0' && s[i]<='9'){
        ans = ans*10 + (s[i] - '0');

        if (ans*sign < INT_MIN) return INT_MIN;
        if (ans*sign > INT_MAX) return INT_MAX;

        i++;
    }

    return static_cast<int>(ans*sign); //explicit type conversion
}

int main(){
    string s = "2510c0d3";

    int num = myAtoi(s); //2510

    cout<<num;

    return 0;    
}
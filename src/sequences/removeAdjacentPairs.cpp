#include <iostream>
#include <string>
using namespace std;

string resultingString(string s) {
    int N = (int) 1e5;
    char t[N]; //use a 'char' array as a stack
    int n = 0;
    for (char c : s){
        if (n > 0 && (abs(t[n - 1] - c) == 1 || abs(t[n - 1] - c) == 25)){
            n--;
        } //remove adjacent pairs

        else t[n++] = c; //append to the stack
    }

    return string(t, n); //n is the length of the final 'char' array t[]
}

int main(){
    string s = "zadb";

    string res = resultingString(s);

    cout<<res; //output: db

    return 0;
}
#include <iostream>
#include <stack>
using namespace std;
bool skodichki(string s) {
    if (s.empty()) return true; 
    stack<char> stk; 
    for (char symbol : s) {
        switch (symbol) {
        case '(': stk.push(')'); break;
        case '[': stk.push(']'); break;
        case '{': stk.push('}'); break;
        case '<': stk.push('>'); break;
        case ')':
        case ']':
        case '}':
        case '>':
            if (stk.empty() || stk.top() != symbol) {
                return false; 
            }
            stk.pop();
            break;
        default:
            break; 
        }
    }
    return stk.empty(); 
}
bool proverka(string s) {
    for (char symbol : s) {
        if (symbol == '(' || symbol == ')' ||
            symbol == '[' || symbol == ']' ||
            symbol == '{' || symbol == '}' ||
            symbol == '<' || symbol == '>') {
            return true; 
        }
    }
    return false; 
}
int main() {
    setlocale(LC_ALL, "RUS");
    string s;
    cout << "Введите строку: ";
    cin >> s;
    if (proverka(s)) { 
        if (skodichki(s)) {
            cout << "\nСтрока введена верно";
        }
        else {
            cout << "\nОшибка";
        }
    }
    else {
        cout << "\nСтрока введена верно"; 
    }
}

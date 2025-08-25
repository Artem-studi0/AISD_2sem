#include <stack>
#include <iostream>
#include <string>
using namespace std;
bool skobochki(string s) {
    stack<char> stack;
    if (s.empty()) return true;
    for (char symbol : s) {
        switch (symbol) {
        case '(': stack.push(')'); break;
        case '{': stack.push('}'); break;
        case '[': stack.push(']'); break;
        case ')':
        case '}':
        case ']':
            if (stack.empty() || stack.top() != symbol) {
                return false;
            }
            stack.pop(); break;
        default:
            break;
        }
    }
    return stack.empty();
}
bool proverka(string s) {
    for (char symbol : s) {
        if (!((symbol >= 'a' && symbol <= 'z') ||
            (symbol >= 'A' && symbol <= 'Z') ||
            (symbol >= '0' && symbol <= '9') || 
            (symbol == '+' || symbol == '-' ||
                symbol == '*' || symbol == '/' ||
                symbol == '(' || symbol == ')' ||
                symbol == '{' || symbol == '}' ||
                symbol == '[' || symbol == ']'))) { 
            return false; 
        }
    }
    return true; 
}
int main() {
    setlocale(LC_ALL, "rus");
        string s;
        cout << "Введите строку:";
        cin>>s;
        if (proverka(s)) {
            if (skobochki(s)) {
                cout << "Строка введена верно";
            }
            else {
                cout << "Строка введена неверно";
            }
        }
        else {
            cout << "Строка введена неверно";
        }
    }


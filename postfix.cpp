#include <iostream>
#include <stack>
#include <string>
using namespace std;
class ExpressionConverter
{
private:
    int precedence(char c)
    {
        if (c == '^')
            return 3;
        else if (c == '*' || c == '/')
            return 2;
        else if (c == '+' || c == '-')
            return 1;
        else
            return -1;
    }
public:
    string infixToPostfix(string s)
    {
        stack<char> st;
        string result = "";
        for (int i = 0; i < s.length(); i++)
        {
            char c = s[i];
            if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))
            {
                result += c;
            }
            else if (c == '(')
            {
                st.push('(');
            }
            else if (c == ')')
            {
                while (!st.empty() && st.top() != '(')
                {
                    result += st.top();
                    st.pop();
                }
                if (!st.empty())
                {
                    st.pop();
                }
            }
            else
            {
                while (!st.empty() && precedence(c) <= precedence(st.top()))
                {
                    result += st.top();
                    st.pop();
                }
                st.push(c);
            }
        }
        while (!st.empty())
        {
            result += st.top();
            st.pop();
        }
        return result;
    }
};
int main()
{
    ExpressionConverter converter;
    int choice;
    char c;
    do
    {
        cout << "\n--- Infix to Postfix Conversion Menu ---\n";
        cout << "1. Convert Infix Expression\n";
        cout << "2. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
            {
                string infix;
                cout << "Enter valid infix expression (e.g., A+B*C): ";
                cin >> infix;
                string postfix = converter.infixToPostfix(infix);
                cout << "Postfix expression: " << postfix << "\n";
                break;
            }
            case 2:
                cout << "Exiting...\n";
                return 0;
            default:
                cout << "Invalid choice!\n";
        }
        cout << "Do you want to continue? Press Y or y: ";
        cin >> c;
    } 
    while (c == 'Y' || c == 'y');
    return 0;
}
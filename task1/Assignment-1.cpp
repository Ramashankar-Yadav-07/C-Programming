#include <iostream>
using namespace std;

int main()
{
    int a, b, choice;

    do
    {
        cout << "\n--- Simple Calculator ---" << endl;
        cout << "1. Addition (+)" << endl;
        cout << "2. Subtraction (-)" << endl;
        cout << "3. Multiplication (*)" << endl;
        cout << "4. Division (/)" << endl;
        cout << "5. Quit" << endl;

        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input!" << endl;
            break;
        }

        if (choice == 5)
        {
            cout << "Calculator closed." << endl;
            break;
        }

        if (choice < 1 || choice > 5)
        {
            cout << "Invalid choice!" << endl;
            continue;
        }

        cout << "Enter two numbers: ";

        if (!(cin >> a >> b))
        {
            cout << "Invalid number input!" << endl;
            break;
        }

        switch (choice)
        {
            case 1:
                cout << "Result = " << a + b << endl;
                break;

            case 2:
                cout << "Result = " << a - b << endl;
                break;

            case 3:
                cout << "Result = " << a * b << endl;
                break;

            case 4:
                if (b == 0)
                    cout << "Division by zero is not allowed!" << endl;
                else
                    cout << "Result = " << a / b << endl;
                break;
        }

    } while (true);

    return 0;
}
#include<iostream>
#include<string>
using namespace std;
class visitor
{
    string name;
    string host;
    string time;
public:
    visitor()
    {
        cout << "Visitor object created.\n";
    }
    visitor(string n, string h, string t)
    {
        name = n;
        host = h;
        time = t;
    }
    void display()
    {
        cout << "\nVisitor Name : " << name << endl;
        cout << "Host Name    : " << host << endl;
        cout << "Check-in Time: " << time << endl;
    }
};
int main()
{
    int capacity, choice;
    cout << "========================================\n";
    cout << "       OFFICE VISITOR MANAGEMENT\n";
    cout << "========================================\n";
    cout << "\nEnter maximum visitor capacity: ";
    cin >> capacity;
    if (capacity <= 0)
    {
        cout << "Invalid capacity!\n";
        return 0;
    }
    visitor* visitors = new visitor[capacity];
    cout << "\nCapacity set to: " << capacity << " visitors\n";
    do
    {
        cout << "\n========== MAIN MENU ==========\n";
        cout << "1. Check In Visitor\n";
        cout << "2. Check Out Visitor\n";
        cout << "3. Visitor Log\n";
        cout << "4. Visitors Inside\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                cout << "Check-in feature will be added next.\n";
                break;
            case 2:
                cout << "Check-out feature will be added next.\n";
                break;
            case 3:
                cout << "Visitor log will be added later.\n";
                break;
            case 4:
                cout << "Visitor count feature will be added later.\n";
                break;
            case 5:
                cout << "\nExiting the system...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 5);
    delete[] visitors;
    cout << "Memory released successfully!\n";
    cout << "Thank you for using the system.\n";
    return 0;
}

#include<iostream>
#include<string>
#include<limits>
#include<stdexcept>
using namespace std;
class visitor
{
    string name;
    string host;
    string time;
public:
    visitor() {}
    visitor(string n, string h, string t)
    {
        name = n;
        host = h;
        time = t;
    }
    visitor& operator=(const visitor& v)
    {
        name = v.name;
        host = v.host;
        time = v.time;
        return *this;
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
    int count = 0;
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
                try
                {
                    if (count >= capacity)
                    {
                        throw runtime_error("Visitor capacity is full!");
                    }

                    string name, host, time;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');

                    cout << "\nEnter Visitor Name: ";
                    getline(cin, name);
                    cout << "Enter Host Name: ";
                    getline(cin, host);
                    cout << "Enter Check-in Time: ";
                    getline(cin, time);

                    visitors[count] = visitor(name, host, time);
                    count++;

                    cout << "\nVisitor checked in successfully!\n";
                }
                catch (const runtime_error& e)
                {
                    cout << "\nError: " << e.what() << endl;
                }
                break;
            case 2:
                if (count == 0)
                {
                    cout << "\nNo visitors are currently inside.\n";
                }
                else
                {
                    cout << "\n------ VISITORS INSIDE ------\n";
                    for (int i = 0; i < count; i++)
                    {
                        cout << "\nVisitor Number: " << i + 1;
                        visitors[i].display();
                    }
                    int number;
                    cout << "\nEnter visitor number to check out: ";
                    cin >> number;
                    if (number >= 1 && number <= count)
                    {
                        for (int i = number - 1; i < count - 1; i++)
                        {
                            visitors[i] = visitors[i + 1];
                        }
                        count--;
                        cout << "\nVisitor checked out successfully!\n";
                    }
                    else
                    {
                        cout << "\nInvalid visitor number!\n";
                    }
                }
                break;
            case 3:
                cout << "\nVisitor log will be added later.\n";
                break;
            case 4:
                cout << "\nVisitors currently inside: " << count << endl;
                break;
            case 5:
                cout << "\nExiting the system...\n";
                break;
            default:
                cout << "\nInvalid choice! Try again.\n";
        }
    } while (choice != 5);
    delete[] visitors;
    cout << "\nMemory released successfully!\n";
    cout << "Thank you for using the system.\n";
    return 0;
}

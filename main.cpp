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
    bool inside;
public:
    visitor() {
        inside = false;
    }
    visitor(string n, string h, string t)
    {
        name = n;
        host = h;
        time = t;
        inside = true;
        inside = true;
    }
    void checkOut()
    {
        inside = false;
    }
    visitor& operator=(const visitor& v)
    {
        name = v.name;
        host = v.host;
        time = v.time;
        inside = v.inside;
        return *this;
    }
    void display()
    {
        cout << "\nVisitor Name : " << name << endl;
        cout << "Host Name    : " << host << endl;
        cout << "Check-in Time: " << time << endl;

    }
    bool isInside(){
                return inside;
    }
    void displaylog(){
        cout<<"\n"<<name<<"\t"<<host<<"\t"<<time<<endl;
        if (inside)
            cout<<"Status: Inside\n";
        else
            cout<<"Status: Checked Out\n";
    }
    ~visitor() {
        if(name!="")
            cout << "\nVisitor " << name << " has been removed from the system."<<endl;
    }
};
int main()
{
    int capacity, choice;
    int count = 0;
    int logCount = 0;
    int logcapacity ;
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
    logcapacity = capacity;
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

                    if (logCount >= logcapacity)
                    {
                        int newCapacity = logcapacity * 2;

                        visitor* temp = new visitor[newCapacity];

                        for (int i = 0; i < logCount; i++)
                        {
                            temp[i] = visitors[i];
                        }

                        delete[] visitors;
                        visitors = temp;
                        logcapacity = newCapacity;
                    }

                    string name, host, time;

                    cin.ignore(numeric_limits<streamsize>::max(), '\n');

                    cout << "\nEnter Visitor Name: ";
                    getline(cin, name);

                    cout << "Enter Host Name: ";
                    getline(cin, host);

                    cout << "Enter Check-in Time: ";
                    getline(cin, time);

                    visitors[logCount] = visitor(name, host, time);

                    logCount++;
                    count++;

                    cout << "\nVisitor checked in successfully!\n";
                }
                catch (const runtime_error& e)
                {
                    cout << "\nError: " << e.what() << endl;
                }
                break;
            case 2:
                {
                    if (count == 0)
                    {
                        cout << "\nNo visitors are currently inside.\n";
                    }
                    else
                    {
                        cout << "\n------ VISITORS INSIDE ------\n";

                        for (int i = 0; i < logCount; i++)
                        {
                            if (visitors[i].isInside())
                            {
                                cout << "\nRecord Number: " << i + 1;
                                visitors[i].display();
                            }
                        }

                        int number;

                        cout << "\nEnter record number to check out: ";
                        cin >> number;

                        if (number >= 1 && number <= logCount &&
                            visitors[number - 1].isInside())
                        {
                            visitors[number - 1].checkOut();
                            count--;

                            cout << "\nVisitor checked out successfully!\n";
                        }
                        else
                        {
                            cout << "\nInvalid visitor number!\n";
                        }
                    }

                    break;
                }
           case 3:
                cout << "\n=============== VISITOR LOG ===============\n";
                cout << "\nNo.\tName\tCheck-in Time\tHost\tStatus\n";

                for (int i = 0; i < logCount; i++)
                {
                    cout << i + 1 << ".";
                    visitors[i].displaylog();
                    cout << endl;
                }

                cout << "\nTotal Visitors: " << logCount << endl;
                cout << "Currently Inside: " << count << endl;
                cout << "Checked Out: " << logCount - count << endl;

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

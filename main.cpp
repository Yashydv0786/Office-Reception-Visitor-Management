
#include <iostream>
#include <string>
using namespace std;
class Visitor
{
    string name;
    string host;
    string time;
public:
    Visitor(string n, string h, string t)
    {
        name = n;
        host = h;
        time = t;
        cout << "\nVisitor checked in successfully!\n";
    }
    void display()
    {
        cout << "\n----------------------------------------\n";
        cout << "          VISITOR INFORMATION\n";
        cout << "----------------------------------------\n";
        cout << "Visitor Name : " << name << endl;
        cout << "Host Name    : " << host << endl;
        cout << "Check-in Time: " << time << endl;
        cout << "----------------------------------------\n";
    }
};
int main()
{
    string name, host, time;
    cout << "========================================\n";
    cout << "       OFFICE VISITOR MANAGEMENT\n";
    cout << "========================================\n";
    cout << "\nEnter Visitor Name: ";
    getline(cin, name);
    cout << "Enter Host Name: ";
    getline(cin, host);
    cout << "Enter Check-in Time: ";
    getline(cin, time);
    Visitor v1(name, host, time);
    v1.display();
    cout<<"1.Check-in "<<endl;
    cout<<"2.Check-out"<<endl;
    cout<<"3.visitor log:"<<endl;
    cout<<"4.Visitors inside"<<endl;
    cout<<"5.Exit"<<endl;

    return 0;
}

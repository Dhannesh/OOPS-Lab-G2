#include <iostream>

using namespace std;

void input(string &name, string &branch, string &section, int &roll, int marks[])
{
    cout << "Enter Name:";
    getline(cin, name);
    cout << "Enter branch:";
    getline(cin, branch);
    cout << "Enter section:";
    getline(cin, branch);
    cout << "enter roll no:";
    cin >> roll;
    for (int i = 0; i < 5; i++)
    {
        cout << "enter marks of" << i + 1 << ":";
        cin >> marks[i];
    }
}
void show(string name, string branch, string section, int roll, int marks[], int total, float percent)
{
    cout << "Name:" << name << endl;
    cout << "Branch:" << branch << endl;
    cout << "Section:" << section << endl;
    cout << "Roll:" << roll << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "mark" << i + 1 << ":" << marks[i] << endl;
    }
    cout << "Total marks:" << total << endl;
    cout << "Percentage:" << percent << "%" << endl;
}
void calc(int marks[], int &total, float &percent)
{
    for (int i = 0; i < 5; i++)
    {
        total += marks[i];
    }
    percent = total / 5.0;
}
int main()
{
    string name, section, branch;
    int roll, marks[5], total = 0;
    float percent;
    input(name, branch, section, roll, marks);
    calc(marks, total, percent);
    show(name, branch, section, roll, marks, total, percent);
}
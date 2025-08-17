#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    vector<string> tasks;
    string task;
    int choice;

    do {
        cout << "\n1. Add Task\n2. Show Tasks\n3. Save to File\n4. Exit\nChoice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            cout << "Enter task: ";
            getline(cin, task);
            tasks.push_back(task);
        } else if (choice == 2) {
            cout << "--- To-Do List ---\n";
            for (int i = 0; i < tasks.size(); i++)
                cout << i + 1 << ". " << tasks[i] << endl;
        } else if (choice == 3) {
            ofstream file("tasks.txt");
            for (auto &t : tasks) file << t << endl;
            file.close();
            cout << "Tasks saved!\n";
        }
    } while (choice != 4);

    return 0;
}

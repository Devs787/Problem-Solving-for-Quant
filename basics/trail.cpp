#include <iostream>
using namespace std;

int main() 
{
    int choice;

    while (true) { // Infinite Loop
        cout << "\n--- MENU ---" << endl;
        cout << "1. Print Hello" << endl;
        cout << "2. Print World" << endl;
        cout << "3. Exit Program" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Hello!" << endl;
                break; // Exits the SWITCH, loops back to the top

            case 2:
                cout << "World!" << endl;
                break; // Exits the SWITCH, loops back to the top

            case 3:
                cout << "Exiting system. Goodbye!" << endl;
                return 0; // Exits the entire main() function, stopping the loop

            default:
                cout << "Invalid choice! Try again." << endl;
        }
    }
    return 0;
}

#include <iostream>
#include <stack>
#include <string>
using namespace std;

class TextEditor {
private:
    string text;
    stack<string> undoStack;
    stack<string> redoStack;

public:

    // Add new text
    void write(string newText) {
        undoStack.push(text);

        text = newText;

        // Clear redo history after a new change
        while (!redoStack.empty()) {
            redoStack.pop();
        }

        cout << "Text updated successfully." << endl;
    }

    // Undo last change
    void undo() {
        if (undoStack.empty()) {
            cout << "Nothing to undo." << endl;
            return;
        }

        redoStack.push(text);

        text = undoStack.top();
        undoStack.pop();

        cout << "Undo performed." << endl;
    }

    // Redo last undone change
    void redo() {
        if (redoStack.empty()) {
            cout << "Nothing to redo." << endl;
            return;
        }

        undoStack.push(text);

        text = redoStack.top();
        redoStack.pop();

        cout << "Redo performed." << endl;
    }

    // Display current text
    void display() {
        cout << "Current Text: " << text << endl;
    }
};

int main() {
    TextEditor editor;

    int choice;
    string text;

    do {
        cout << "\n===== Undo-Redo Text Editor =====" << endl;
        cout << "1. Write Text" << endl;
        cout << "2. Undo" << endl;
        cout << "3. Redo" << endl;
        cout << "4. Display Text" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        cin.ignore();

        switch (choice) {

        case 1:
            cout << "Enter text: ";
            getline(cin, text);

            editor.write(text);
            break;

        case 2:
            editor.undo();
            break;

        case 3:
            editor.redo();
            break;

        case 4:
            editor.display();
            break;

        case 5:
            cout << "Exiting program..." << endl;
            break;

        default:
            cout << "Invalid choice." << endl;
        }

    } while (choice != 5);

    return 0;
}
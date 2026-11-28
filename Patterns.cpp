#include <iostream>
#include <fstream>

using namespace std;

// Function prototypes
int displayMenu();
int getWidth();
int getHeight();
void displayRectangle(int width, int height, char ch);
void displayRectangle(ofstream &fout, int width, int height, char ch);
void displayRightTriangle(int height, char ch);
void displayRightTriangle(ofstream &fout, int height, char ch);
void displayIndentedTriangle(int height, char ch);
void displayIndentedTriangle(ofstream &fout, int height, char ch);
void displayIsoscelesTriangle(int height, char ch);
void displayIsoscelesTriangle(ofstream &fout, int height, char ch);
void displayCustomPattern(char ch, int rows);

const int MAX_HEIGHT = 20;  // Define the maximum height limit
const int MAX_WIDTH = 50;   // Define the maximum width limit

int main() {
    ofstream fout("patterns.txt");
    if (!fout) {
        cerr << "Error opening file." << endl;
        return 1;
    }

    int choice;
    do {
        choice = displayMenu();
        int width, height;
        char ch;
        switch (choice) {
            case 1: // Rectangle
                width = getWidth();
                height = getHeight();
                cout << "Enter character for rectangle: ";
                cin >> ch;
                displayRectangle(width, height, ch);
                displayRectangle(fout, width, height, ch);
                break;
            case 2: // Right triangle
                height = getHeight();
                cout << "Enter character for right triangle: ";
                cin >> ch;
                displayRightTriangle(height, ch);
                displayRightTriangle(fout, height, ch);
                break;
            case 3: // Indented right triangle
                height = getHeight();
                cout << "Enter character for indented triangle: ";
                cin >> ch;
                displayIndentedTriangle(height, ch);
                displayIndentedTriangle(fout, height, ch);
                break;
            case 4: // Isosceles triangle
                height = getHeight();
                cout << "Enter character for isosceles triangle: ";
                cin >> ch;
                displayIsoscelesTriangle(height, ch);
                displayIsoscelesTriangle(fout, height, ch);
                break;
            case 5: // Custom pattern
                cout << "Enter character for custom pattern: ";
                cin >> ch;
                height = getHeight();
                displayCustomPattern(ch, height);
                break;
            case 6: // Exit
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    } while (choice != 6);

    fout.close();
    return 0;
}

int displayMenu() {
    int choice;
    cout << "Pattern Menu" << endl;
    cout << "1. Rectangle" << endl;
    cout << "2. Right Triangle" << endl;
    cout << "3. Indented Right Triangle" << endl;
    cout << "4. Isosceles Triangle" << endl;
    cout << "5. Custom Pattern" << endl;
    cout << "6. Exit" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    return choice;
}

int getWidth() {
    int width;
    do {
        cout << "Enter width (maximum " << MAX_WIDTH << "): ";
        cin >> width;
        if (width > MAX_WIDTH) {
            cout << "Width exceeds the maximum limit. Please try again." << endl;
        }
    } while (width > MAX_WIDTH);
    return width;
}

int getHeight() {
    int height;
    do {
        cout << "Enter height (maximum " << MAX_HEIGHT << "): ";
        cin >> height;
        if (height > MAX_HEIGHT) {
            cout << "Height exceeds the maximum limit. Please try again." << endl;
        }
    } while (height > MAX_HEIGHT);
    return height;
}

void displayRectangle(int width, int height, char ch) {
    for (int i = 0; i < height; ++i) {
        for (int j = 0; j < width; ++j) {
            cout << ch;
        }
        cout << endl;
    }
}

void displayRectangle(ofstream &fout, int width, int height, char ch) {
    for (int i = 0; i < height; ++i) {
        for (int j = 0; j < width; ++j) {
            fout << ch;
        }
        fout << endl;
    }
}

void displayRightTriangle(int height, char ch) {
    for (int i = 1; i <= height; ++i) {
        for (int j = 1; j <= i; ++j) {
            cout << ch;
        }
        cout << endl;
    }
}

void displayRightTriangle(ofstream &fout, int height, char ch) {
    for (int i = 1; i <= height; ++i) {
        for (int j = 1; j <= i; ++j) {
            fout << ch;
        }
        fout << endl;
    }
}

void displayIndentedTriangle(int height, char ch) {
    for (int i = 1; i <= height; ++i) {
        for (int j = 1; j <= i; ++j) {
            cout << ch;
        }
        cout << endl;
    }
}

void displayIndentedTriangle(ofstream &fout, int height, char ch) {
    for (int i = 1; i <= height; ++i) {
        for (int j = 1; j <= i; ++j) {
            fout << ch;
        }
        fout << endl;
    }
}

void displayIsoscelesTriangle(int height, char ch) {
    for (int i = 1; i <= height; ++i) {
        for (int j = 1; j <= height - i; ++j) {
            cout << " ";
        }
        for (int j = 1; j <= 2 * i - 1; ++j) {
            cout << ch;
        }
        cout << endl;
    }
}

void displayIsoscelesTriangle(ofstream &fout, int height, char ch) {
    for (int i = 1; i <= height; ++i) {
        for (int j = 1; j <= height - i; ++j) {
            fout << " ";
        }
        for (int j = 1; j <= 2 * i - 1; ++j) {
            fout << ch;
        }
        fout << endl;
    }
}

void displayCustomPattern(char ch, int rows) {
    // Custom pattern function
    for (int i = 1; i <= rows; ++i) {
        for (int j = 1; j <= i; ++j) {
            cout << ch;
        }
        cout << endl;
    }
}


#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>
using namespace std;

int main() {

    int choice;
    string filename, text, line;
    
    do {
        cout << "\n===== C++ FILE HANDLING =====\n";
        cout << "1. Create a file\n";
        cout << "2. Write into a file\n";
        cout << "3. Read from a file\n";
        cout << "4. Append data to a file\n";
        cout << "5. Read file character by character\n";
        cout << "6. Count lines, words and characters\n";
        cout << "7. Check whether file exists\n";
        cout << "8. Copy contents of a file\n";
        cout << "9. Search a word in a file\n";
        cout << "10. Delete a file\n";
        cout << "11. Read and write using fstream\n";
        cout << "12. Demonstrate file opening modes\n";
        cout << "0. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(10000, '\n');

        switch (choice) {
        // 1. Create a file
        case 1: {
            cout << "Enter filename: ";
            getline(cin, filename);

            ofstream file(filename);

            if (file.is_open()) {
                cout << "File created successfully!" << endl;
                file.close();
            }
            else {
                cout << "Unable to create file!" << endl;
            }
            break;
        }
        // 2. Write into a file
        case 2: {
            cout << "Enter filename: ";
            getline(cin, filename);

            ofstream file(filename);

            if (file.is_open()) {
                cout << "Enter text: ";
                getline(cin, text);

                file << text << endl;

                cout << "Data written successfully!" << endl;
                file.close();
            }
            else {
                cout << "File opening failed!" << endl;
            }
            break;
        }
        // 3. Read from a file
        case 3: {
            cout << "Enter filename: ";
            getline(cin, filename);

            ifstream file(filename);

            if (file.is_open()) {
                while (getline(file, line)) {
                    cout << line << endl;
                }
                file.close();
            }
            else {
                cout << "File not found!" << endl;
            }
            break;
        }
        // 4. Append data to a file
        case 4: {
            cout << "Enter filename: ";
            getline(cin, filename);

            ofstream file(filename, ios::app);

            if (file.is_open()) {
                cout << "Enter text to append: ";
                getline(cin, text);

                file << text << endl;

                cout << "Data appended successfully!" << endl;
                file.close();
            }
            else {
                cout << "Unable to open file!" << endl;
            }
            break;
        }
        // 5. Read character by character
        case 5: {
            cout << "Enter filename: ";
            getline(cin, filename);

            ifstream file(filename);

            if (file.is_open()) {
                char ch;

                while (file.get(ch)) {
                    cout << ch;
                }

                file.close();
            }
            else {
                cout << "File not found!" << endl;
            }
            break;
        }
        // 6. Count lines, words and characters
        case 6: {
            cout << "Enter filename: ";
            getline(cin, filename);

            ifstream file(filename);

            if (file.is_open()) {
                int lines = 0, words = 0, characters = 0;

                while (getline(file, line)) {
                    lines++;
                    characters += line.length();

                    string word;
                    for (char ch : line) {
                        if (isspace(static_cast<unsigned char>(ch))) {
                            if (!word.empty()) {
                                words++;
                                word.clear();
                            }
                        }
                        else {
                            word += ch;
                        }
                    }

                    if (!word.empty()) {
                        words++;
                    }
                }

                cout << "Lines: " << lines << endl;
                cout << "Words: " << words << endl;
                cout << "Characters (excluding newline): "
                     << characters << endl;

                file.close();
            }
            else {
                cout << "File not found!" << endl;
            }
            break;
        }
        // 7. Check whether file exists
        case 7: {
            cout << "Enter filename: ";
            getline(cin, filename);

            ifstream file(filename);

            if (file.good()) {
                cout << "File exists!" << endl;
            }
            else {
                cout << "File does not exist!" << endl;
            }

            file.close();
            break;
        }
        // 8. Copy contents of a file
        case 8: {
            string source, destination;

            cout << "Enter source filename: ";
            getline(cin, source);

            cout << "Enter destination filename: ";
            getline(cin, destination);

            ifstream input(source, ios::binary);
            ofstream output(destination, ios::binary);

            if (input.is_open() && output.is_open()) {
                output << input.rdbuf();

                if (input.bad() || !output) {
                    cout << "Error while copying file!" << endl;
                }
                else {
                    cout << "File copied successfully!" << endl;
                }
            }
            else {
                cout << "Unable to open source or destination!" << endl;
            }

            input.close();
            output.close();
            break;
        }
        // 9. Search a word in a file
        case 9: {
            string searchWord;
            bool found = false;

            cout << "Enter filename: ";
            getline(cin, filename);

            cout << "Enter word to search: ";
            getline(cin, searchWord);

            ifstream file(filename);

            if (file.is_open()) {
                while (file >> text) {
                    if (text == searchWord) {
                        found = true;
                        break;
                    }
                }

                if (found)
                    cout << "Word found!" << endl;
                else
                    cout << "Word not found!" << endl;

                file.close();
            }
            else {
                cout << "File not found!" << endl;
            }
            break;
        }
        // 10. Delete a file
        case 10: {
            cout << "Enter filename: ";
            getline(cin, filename);

            if (remove(filename.c_str()) == 0) {
                cout << "File deleted successfully!" << endl;
            }
            else {
                cout << "Unable to delete file!" << endl;
            }
            break;
        }
        // 11. Read and write using fstream
        case 11: {
            cout << "Enter filename: ";
            getline(cin, filename);

            fstream file(filename, ios::in | ios::out | ios::app);

            if (file.is_open()) {
                cout << "Enter text: ";
                getline(cin, text);

                file << text << endl;
                file.flush();

                file.seekg(0);

                cout << "\nFile contents:\n";

                while (getline(file, line)) {
                    cout << line << endl;
                }

                file.close();
            }
            else {
                cout << "Unable to open file!" << endl;
            }
            break;
        }
        // 12. Demonstrate file opening modes
        case 12: {
            cout << "Enter filename: ";
            getline(cin, filename);

            ofstream file(filename, ios::out | ios::trunc);

            if (file.is_open()) {
                file << "File opened using ios::out mode." << endl;
                file.close();

                cout << "ios::out mode demonstrated!" << endl;
            }
            else {
                cout << "Unable to open file!" << endl;
            }
            break;
        }

        case 0:
            cout << "Program terminated!" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 0);

    return 0;
}

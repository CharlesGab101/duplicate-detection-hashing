#include <iostream>
#include <sstream>
#include <fstream>
#include <vector>

#include "find_duplicates_.cpp"


using namespace std;
int main() {
    std::string input;

    cout << "======Welcome Duplicate Detection Using Hashing=======" << endl;

    cout << "Proceed to read in4c.txt file? Yes or No:  ";
    while (true) {
        if(cin >> input) {
            break; 
        } else {
            std::cout << "Invalid Input! Try Again\n" << std::endl;
            std::cin.clear();
            std::cin.ignore(9999, '\n');
        }
    }
    // you need char to read all the letters 
    for (char &c : input) {
        c = (char)std::tolower(c);
    }

    if (input == "yes") {

    } else {
        return 0;
    }
    // open file 
    ifstream input_file("in4c.txt");
    if (!input_file.is_open()) {
        cerr << "Error: Could not open in4c.txt" << endl;
        return 1;
    }

    string input_A;
    int count = 1;
    while(true) {
        if ((getline(input_file, input_A))) {
            cout << "=====Input " << count << "===== " << endl;

        } else {
        break;
        }

        vector<int> id_number;
        stringstream ss(input_A);
        string temp;
        // splits the long string by '_'
        while (getline(ss, temp, '_')) {
         id_number.push_back(stoi(temp));


        
        }
        count++;
        find_duplicates(id_number);

    }

   
    


}
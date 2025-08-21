#include <iostream>
#include <fstream>
#include <string>


using namespace std;

class temp {
    
    string uswerName, Email, password;
    fstream file;
public:
    void login();
    void signup();
    void forget();
}; 

temp obj;

void temp::signup() {
 
    cin.ignore(); 
    cout << "\nEnter your User Name :";
    getline(cin, uswerName);
    cout << "Enter your Email Address ::";
    getline(cin, Email);
    cout << "Enter your Password ::";
    getline(cin, password);

    file.open("loginData.txt", ios::out | ios::app);
    file << uswerName << "*" << Email << "*" << password << endl;
    file.close();
}

void temp::login() {

    string searchName, searchPass;
    bool found = false; 

    cin.ignore(); 
    cout << "-----------LOGIN--------" << endl;
    cout << "Enter your user name::";
    getline(cin, searchName);
    cout << "Enter your Password ::";
    getline(cin, searchPass);

    file.open("loginData.txt", ios::in);
    
   
    while (getline(file, uswerName, '*') && getline(file, Email, '*') && getline(file, password, '\n')) {
        // It checks if the username and password from the file match the input.
        if (uswerName == searchName && password == searchPass) {
            cout << "\n Account Login Successfull---!";
            cout << "\nUsername :: " << uswerName << endl;
            cout << "\nEmail ::" << Email << endl;
            found = true;
            break; 
        }
    }
    file.close();

    if (!found) {
        cout << "\n...User not found or incorrect password...\n";
    }
}

void temp::forget() {
    string searchName, searchEmail;
    bool found = false;

    cin.ignore(); 
    cout << "\nEnter your user Name ::";
    getline(cin, searchName);
    cout << "\nEnter your Email Address ::";
    getline(cin, searchEmail);

    file.open("loginData.txt", ios::in);

    while (getline(file, uswerName, '*') && getline(file, Email, '*') && getline(file, password, '\n')) {
        if (uswerName == searchName && Email == searchEmail) {
            cout << "\n...Account Found...\n";
            cout << "Your password is: " << password << endl;
            found = true;
            break;
        }
    }
    file.close();

    if (!found) {
        cout << "\n...User not found or email is incorrect...\n";
    }
}


int main() {
    char choice;
    cout << "\n1- Login";
    cout << "\n2- Sign-up";
    cout << "\n3- Forget Password";
    cout << "\n4- Exit";
    cout << "\nEnter your choice : ";
    cin >> choice;

    switch (choice) {
    case '1':
        obj.login();
        break;
    case '2':
        obj.signup();
        break;
    case '3':
        obj.forget();
        break;
    case '4':
        return 0;
    
    default:
        cout << "...Invalid Selection...";
    }
}

// .....RISHI GUPTA..... --/--

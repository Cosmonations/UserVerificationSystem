#include <iostream>
using namespace std;



int main(){
    string firstName,lastName,userName, Password, confirmPassword;
    int Age;
    cout << "Hello new user! Please fill out these details to register for your account." << endl;

    cout << "First Name (Must be more than 2 characters): ";
    cin >> firstName;
    cout << endl;
    cout << "Last Name (Must be more than 2 characters): ";
    cin >> lastName;
    cout << endl;
    if (firstName.length() < 2 || lastName.length() <= 2){
        cout << "REGISTRATION DENIED:Invalid firstname or lastname lenghth." << endl;
        return 1;
    }

    string fullName = firstName + lastName;
    string username = fullName.substr(2, 5);
    username.append("@gaming.org");
    cout << "Your username is "<< username << endl;

    cout << "Please enter your password (Must be at least 8 characters and contain an underscore): ";
    cin >> Password;
    cout << endl;
    if (Password.length() < 8 || Password.find("_") == string::npos){
        cout << "REGISTRATION DENIED: Password must be at least 8 characters and contain an underscore (_)." << endl;
        return 0;
    }

    cout << "Please reenter your password exactly to confirm it: ";
    cin >> confirmPassword;
    cout << endl;
    if (confirmPassword != Password){
        cout << "REGISTRATION DENIED: Passwords do not match." << endl;
        return 0;
    }
    
    cout << "Please enter age (You must be at least 18 to register): ";
    cin >> Age;
    cout << endl;
    if (Age <= 18){
        cout << "REGISTRATION DENIED: User does not meet minimum age requirements." << endl;
        return 0;
    }


    cout<< "====================================" << endl;
    cout << "ACCOUNT PROVISIONING SUCCESSFUL"<< endl;
    cout<< "====================================" << endl;
    cout<< "Welcome, " << username << endl;
    cout<< "Your digital identity has been verified." << endl;
    cout<< "Access Level: STANDARD_USER" << endl;
    cout<< "Status: ACTIVE" << endl;
    cout<< "====================================" << endl;

    return 0;
    




}
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool LoggingIn()
{
    string username, password, user, pass;
    
    cout << "Enter your Username: ";
    cin >> username;
    cout << "Enter your Password: ";
    cin >> password;
    
    ifstream read(username + ".txt");
    getline(read, user);
    getline(read, pass);
    
    if (user == username && pass == password)
     {
         return true;
     }
     else
     {
         return false;
     }
}
int main() {
    
    int choice;
    
    cout << "Select a Menu!\n1: Sign Up\n2: Log In\n your choice: ";
    cin >> choice;
    
    if (choice == 1)
    {
        string username, password;
        
        cout << "Select a username: ";
        cin >> username;
        cout << "Select a password: ";
        cin >> password;
        
        ofstream file;
        file.open(username + ".txt");
        file << username << endl << password;
        file.close();
          cout << "Welcome " << username << "!" << endl;
        
        main();
    }
    
    else if (choice == 2)
    {
        bool status = LoggingIn();
        if (!status)
        {
            cout << "engkk Incorrect, Try again!" << endl;
            system ("PAUSE");
            return 0;
        }
        
        cout << "YAYY Sign up Successful!" << endl;
            system ("PAUSE");
            return 1;
    }
    

    

}


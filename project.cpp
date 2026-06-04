#include<iostream>
#include<cstdlib>
#include<string>
#include<vector>
using namespace std;
class user{
    private:
    string username, password;

    public:
    user(string name, string pass){
    username = name;
    password = pass;
 }
      string getusername(){
      return username;
      }
      string getpassword(){
        return password;
      }
};
class UserManager{
    private:
    vector<user>users; //create object of vector
    public:
    void RegisterUser(){
        string username, password;
        cout<<"Enter User Name: ";
        cin>>username;
        cout<<"Enter password: ";
        cin>>password;

        user newUser(username,password);
        users.push_back(newUser);
        cout<<"\t\t\t User Register sucessfully   " <<endl;
    }

    bool LoginUser(string name, string pass){
      for(int i=0; i<users.size(); i++){
        if(users[i].getusername()==name && users[i].getpassword()== pass){
            cout<<"\t\tLogin sucessfully....."<<endl;
            return true;
        }
      }
      cout<<"\t\t Invalid User Name or passwrd..."<<endl;
      return false;
    }
   void showUser() {
        cout << "\t\t---- User List ----" << endl;
        if (users.empty()) {
            cout << "\t\tNo users registered yet." << endl;
            return;
        }
        for (int i = 0; i < users.size(); i++) {
            cout << "\t\t" << users[i].getusername() << endl;
        }
    }
    void searchUser(string name) {
    bool found = false; // User mila ya nahi, track karne ke liye
    for (int i = 0; i < users.size(); i++) { // users sahi naam hai ya nhi
        if (users[i].getusername() == name) { 
            cout << "\t\t - - - User Found - - -" << endl;
            cout << "\t\t Username: " << users[i].getusername() << endl;
            found = true;
            break; // User mila to break the line
        }
    }
    if (!found) {
        cout << "\t\t - - - User Not Found! - - -" << endl;
    }

    }
  
    void deleteUser(string name) {
    bool found = false;
    for (int i = 0; i < users.size(); i++) {
        if (users[i].getusername() == name) { 
            users.erase(users.begin() + i);   // i-th element ko delete 
            cout << "\t\tUser Removed Successfully...." << endl;
            found = true;
            break; // Delete karne ke baad loop khtm
        }
    }
    if (!found) {
        cout << "\t\tUser Not Found!" << endl;
    }
}
};

int main(){
    UserManager usermanage;
    int op;
    char choice;
    do{
        system("cls");
             cout<<"\n\n\t\t====== User Management System==== :"<<endl;
            cout<<"\n\n\t\t1. Register user :"<<endl;
            cout<<"\t\t2. Login         :"<<endl;
            cout<<"\t\t3. Show user list   :"<<endl;
            cout<<"\t\t4. Search User   :"<<endl;
            cout<<"\t\t5. Delete User   :"<<endl;
            cout<<"\t\t6. Exit  :"<<endl;
            cout<<"\n\n\t\t====== User Management System===== :"<<endl;
             cout<<"\t\t. Enter Your choice :";
            cin>>op;
            switch(op){
                case 1:
                usermanage.RegisterUser();
                break;
            
            case 2:{
			string username,password;
			cout<<"\t\tEnter User :";
			cin>>username;
			cout<<"\t\tEnter Password :";
			cin>>password;
			usermanage.LoginUser(username,password);
            system("pause");
			break;
		}
        case 3:{
        usermanage.showUser();
        system("pause");
        break; 
    }
    case 4: {
    string username;
    cout << "\t\t--- Enter User Name to Search: ";
    cin >> username;
    usermanage.searchUser(username);
    system("pause");
    break;
}
case 5: {
    string username;
    cout << "\t\t Enter username to delete: ";
    cin >> username;
    usermanage.deleteUser(username);
    system("pause"); //  "User Removed" ka message milega
    break;           // line khtm
}
case 6: {
        cout << "\t\tExiting Program... Goodbye!" << endl;
        return 0; // Clean exit
    }
    default: {
        cout << "\t\tInvalid Option! Please try again." << endl;
        system("pause");
        break;
    }


}
        
    cout<<"\t\tDo You Want to Continue [Yes/ No] ? :";
	cin>>choice;	
   }while(choice == 'y'||choice =='Y');

}
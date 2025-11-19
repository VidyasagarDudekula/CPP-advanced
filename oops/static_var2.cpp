#include<iostream>

class UserSession{
public:
    static int loggedInUsers;
    UserSession(){
        loggedInUsers += 1;
    }
    ~UserSession(){
        loggedInUsers -=1;
    }
    static void displayLoggedInUsers(){
        std::cout<<"Current Logged in Users:- "<<loggedInUsers<<"\n";
    } 
};
int UserSession::loggedInUsers = 0;
int main(){
    UserSession * temp1 = new UserSession();
    UserSession::displayLoggedInUsers();
    UserSession * temp2 = new UserSession();
    UserSession::displayLoggedInUsers();
    delete temp1;
    temp1 = nullptr;
    UserSession::displayLoggedInUsers();
    delete temp2;
    temp2 = nullptr;
    return 0;
}

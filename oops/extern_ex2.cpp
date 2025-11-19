#include<iostream>

class PlayersHealth{
public:
    static int playerCount;
    int health;
    PlayersHealth(){
        playerCount += 1;
    }
    ~PlayersHealth(){
        playerCount -= 1;
    }
    static void displayPlayerCount(){
        std::cout<<"Current Players Count:- "<<playerCount<<"\n";
    }
};

int PlayersHealth::playerCount = 0;

int main(){
    PlayersHealth *player1 = new PlayersHealth();
    player1->health = 100;

    PlayersHealth *player2 = new PlayersHealth();
    player2->health = 90;
    PlayersHealth::displayPlayerCount();
    
    PlayersHealth *player3 = new PlayersHealth();
    player3->health = 89;

    PlayersHealth::displayPlayerCount();
    delete player1;

    PlayersHealth::displayPlayerCount();

    delete player2;

    PlayersHealth::displayPlayerCount();

    delete player3;

    PlayersHealth::displayPlayerCount();
    return 0;
}
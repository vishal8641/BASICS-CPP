#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>

class Player
{
private:
    int pId;

    int noOfMatchesPlayed;

    int score[3];

    int pRank;

    char *name;

    float pAge;

    float avgScore;

    static int generateId;

public:
    // gettters and setters for fields of players

    int getNoOfMatchesPlayed() const;

    void setNoOfMatchesPlayed(const int noOfMatchesPlayed_);

    void setPRank(const int pRank_);

    char *getName() const;

    int getPRank() const;

    float getPAge() const;

    int *getScores();

    void setName(const char *name_);

    void setPAge(const float pAge_);

    // default constructor to set default values

    Player();

    // we have destructor to destroy the memory

    ~Player();

    // operator overaloading operators for player class to give proper definition to operator for player class
    friend bool operator<(Player const &p1, Player const &p2);

    friend bool operator==(Player const &p1, Player const &p2);

    friend void operator<<(std::ostream &os, Player const &p1);

    friend void operator>>(std::istream &os, Player &p1);

    float operator+(Player const &p1);

    // function to calculate average age of a player
    void calculateAverage();
};

#endif // PLAYER_H

#include <bits/stdc++.h>
#include "Player.h"
#include "CustomException.h"

// get player number of played

int Player::getNoOfMatchesPlayed() const
{
    return noOfMatchesPlayed;
}
// get pRank

int Player::getPRank() const
{
    return pRank;
}
// get age of player

float Player::getPAge() const
{
    return pAge;
}
// get scores of players

int *Player::getScores()
{
    return score;
}

// get name of player

char *Player::getName() const
{
    return name;
}

// setting number of matches

void Player::setNoOfMatchesPlayed(int noOfMatchesPlayed_)
{
    noOfMatchesPlayed = noOfMatchesPlayed_;
}
// setting rank

void Player::setPRank(int pRank_)
{
    pRank = pRank_;
}
// setting name

void Player::setName(const char *name_)
{
    strcpy(name, name_);
}
// setting Age

void Player::setPAge(const float pAge_)
{
    pAge = pAge_;
}
// setting default values of player using constrcutor

Player::Player()
{
    // default values
    pAge = 0.0f;
    pRank = 0;
    name = new char[20];
    strcpy(name, " ");
    score[0]=0;
    score[1]=0;
    score[2]=0;
    noOfMatchesPlayed = 0;
    pId = generateId++;
    avgScore = 0.0f;
}

// overaloding < operator to compare average scores of two players
bool operator<(Player const &p1, Player const &p2)
{
    return p1.avgScore < p2.avgScore;
}
// overaloding + operator to add average scores of two players
float Player ::operator+(Player const &p)
{
    float res;
    res = avgScore + p.avgScore;
    return res;
}
// overaloding == operator to compare number of matches played of two players
bool operator==(Player const &p1, Player const &p2)
{
    return p1.noOfMatchesPlayed == p2.noOfMatchesPlayed;
}
// overaloding << extraction operator to display details
void operator<<(std::ostream &os, Player const &p)
{
    std::cout << "Name: ";
    os << p.name;
    std::cout << "\nID: ";
    os << p.pId;
    std::cout << "\nAge: ";
    os << p.pAge;
    std::cout << "\nRank: ";
    os << p.pRank;
    std::cout << "\nAvg Score: ";
    os << p.avgScore;
    std::cout << "\nNo of matches played: ";
    os << p.noOfMatchesPlayed << "\n";
}

// overaloding << extraction operator to display details

void operator>>(std::istream &os, Player &p)
{
    p.name = new char[20];
    std::cout << "Enter Name: ";
    os.ignore();
    os.getline(p.name, 20);
    std::cout << "Enter Age: ";
    float pAge;
    os >> pAge;
    try
    {
        /* code */
        if (pAge > 25 or pAge < 13)
            throw Ila;
        else
        {
            p.pAge = pAge;
        }
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }

    std::cout << "Enter Rank: ";


    os >> p.pRank;

    std::cout << "Enter No of matches played: ";

    os >> p.noOfMatchesPlayed;

    std::cout << "Enter 3 Scores: ";

    int sum;
    
    for (int i = 0; i < 3; i++)
    {
        os >> p.score[i];
    }
    sum = (p.score[0] + p.score[1] + p.score[2]);
    p.avgScore = float(sum) / 3.0f;
    std::cout << "\n";
}

// calcualaing average score of player
void Player::calculateAverage()
{
    float ans = float(score[0] + score[1] + score[2]) / 3.0;
    avgScore = ans;
}

// destructor to free the memory
Player::~Player()
{
    delete (name);
    std::cout << "Memory freed";
}

int Player::generateId = 101;
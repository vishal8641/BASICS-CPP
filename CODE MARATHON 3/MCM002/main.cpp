#include <bits/stdc++.h>
#include "Player.cpp"
using namespace std;

int main()
{

    Player p[2];
    for (int i = 0; i < 2; i++)
    {
        cout << "Enter player " << i + 1 << " details:\n";
        cin >> p[i];
    }
    for (int i = 0; i < 2; i++)
    {
        cout << "Player " << i + 1 << " details:\n";
        p[i].calculateAverage();
        cout << p[i];
    }
    // using + operator
    float a = p[0] + p[1];

    std::cout << "Sum of avg. score of two players is: " << a << "\n";

    // using < operator
    bool gre = p[0] < p[1];
    if (gre)
    {
        std::cout << "Average score of player 2 is greater than average score of player 1\n";
    }
    else
    {
        std::cout << "Average score of player 1 is greater than average score of player 2\n";
    }

    // using == operator
    bool isTrue = p[0] == p[1];
    if (isTrue)
    {
        std::cout << "Number of matches of player 2 is same as number of matches of player 1\n";
    }
    else
    {
        std::cout << "Number of matches of player 1 is not same as number of matches of player 2\n";
    }

    return 0;
}

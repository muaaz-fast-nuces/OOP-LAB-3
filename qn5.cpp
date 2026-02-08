#include <iostream>
#include <string>

using namespace std;

class FootballPlayer
{

    string name;
    string position;
    int goal;

public:
    FootballPlayer()
    {
        name = "Unknown player";
        position = "Benchwarmer";
        goal = 0;
        cout << "An Unknown player has joined the academy." << endl;
    }

    FootballPlayer(string name, string pos = "Midfielder", int goals = 10)
    {
        this->name = name;
        this->position = pos;
        this->goal = goals;
        cout << "[SIGNED] " << name << " is ready for the season." << endl;
    }

    FootballPlayer(const FootballPlayer &clone)
    {
        this->name = clone.name + " (Clone)";
        this->position = clone.position;
        this->goal = clone.goal;
        cout << "[CLONED] Modern Science! We have successfully cloned " << clone.name << endl;
    }

    void GoalBooster()
    {
        goal++;
        cout << "GOAL... " << name << " Finds the back of the net." << endl;
    }

    void DisplayInfo()
    {
        cout << "\n---- Ballon d'Or Candidate Profile ----" << endl;
        cout << "Player name: " << name << endl;
        cout << "Position: " << position << endl;
        cout << "Goal Count: " << goal << endl;
        cout << "Current Status: " << (goal > 20 ? "Legendary" : "Rising Star") << endl;
        cout << "-------------------------------------" << endl
             << endl;
    }
};

int main()
{

    FootballPlayer p1; // Default constuctor example
    p1.DisplayInfo();

    FootballPlayer p2("Ronaldo", "Fronter", 950); // parameterized constructor
    p2.DisplayInfo();

    FootballPlayer p3("Messi"); // only name parametrized example
    p3.GoalBooster();           // goal boosting example
    p3.DisplayInfo();

    FootballPlayer p4 = p2; // cloning example (copy constructor)
    p4.DisplayInfo();

    return 0;
}
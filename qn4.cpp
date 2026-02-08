#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class CricketPlayer {
private:
    string name;
    int jerseyNumber;
    double battingAverage;
    int totalRuns;
    int inningsPlayed;

public:
    CricketPlayer(string name, int jerseyNumber, double battingAverage) {
        this->name = name;
        this->jerseyNumber = jerseyNumber;
        this->battingAverage = battingAverage;
        this->inningsPlayed = 10; 
        this->totalRuns = (int)(battingAverage * inningsPlayed);
    }

    CricketPlayer& improveAverage(double boost) {
        this->battingAverage += boost;
        cout << "[MAGIC BOOST] " << name << "'s average just jumped by " << boost << " points!" << endl;
        return *this; 
    }

    void playMatch(int runsScored) {
        inningsPlayed++;
        totalRuns += runsScored;
        battingAverage = (double)totalRuns / inningsPlayed;
        
        if(runsScored >= 100) cout << "CENTURY! " << name << " is ruling the pitch!" << endl;
        else if(runsScored == 0) cout << "Ouch... a golden duck for " << name << ". Karachi fans are not happy." << endl;
    }

    void displayPlayerStats() {
        cout << "\n--- Player Profile: " << name << " ---" << endl;
        cout << "Jersey: #" << jerseyNumber << endl;
        cout << "Current Average: " << fixed << setprecision(2) << battingAverage << endl;
        
        if (battingAverage > 50) {
            cout << "Commentary: \"This average is more consistent than the Karachi heat in June!\"" << endl;
        } else {
            cout << "Commentary: \"This average is as unpredictable as Karachi's winter!\"" << endl;
        }
        cout << "-------------------------------------------\n" << endl;
    }

};


int main()
{
    CricketPlayer p1("Babar Azam", 56, 58.5);
    CricketPlayer p2("Mohammad Rizwan", 16, 52.2);
    CricketPlayer p3("Saim Ayub", 72, 30.5);

    p1.playMatch(102); 
    p1.displayPlayerStats();

    p2.improveAverage(5.0).displayPlayerStats();

    p3.playMatch(0);
    p3.displayPlayerStats();

    return 0;
}
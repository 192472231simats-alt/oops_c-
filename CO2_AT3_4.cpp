#include <iostream>
using namespace std;

class Team {
private:
    string teamName;
    int wins, draws, losses;
    int goalsScored, goalsConceded;
    int points;

public:
    static int totalTeams;

    void input() {
        cout << "\nTeam Name: ";
        cin >> teamName;

        cout << "Wins Draws Losses: ";
        cin >> wins >> draws >> losses;

        cout << "Goals Scored: ";
        cin >> goalsScored;

        cout << "Goals Conceded: ";
        cin >> goalsConceded;

        if(wins<0 || draws<0 || losses<0)
            wins=draws=losses=0;

        points = wins*3 + draws;

        totalTeams++;
    }

    int getPoints() {
        return points;
    }

    int goalDifference() {
        return goalsScored - goalsConceded;
    }

    int getWins() {
        return wins;
    }

    string getName() {
        return teamName;
    }

    void display() {
        cout << "\nTeam: " << teamName;
        cout << "\nPoints: " << points;
        cout << "\nGoal Difference: "
             << goalDifference();
    }
};

int Team::totalTeams = 0;

int main() {
    int n;

    cout << "Enter Number of Teams: ";
    cin >> n;

    Team t[30];

    for(int i=0;i<n;i++)
        t[i].input();

    int champion=0;

    for(int i=1;i<n;i++) {

        if(t[i].getPoints() >
           t[champion].getPoints())
            champion=i;

        else if(t[i].getPoints() ==
                t[champion].getPoints()) {

            if(t[i].goalDifference() >
               t[champion].goalDifference())
                champion=i;

            else if(t[i].goalDifference() ==
                    t[champion].goalDifference()) {

                if(t[i].getWins() >
                   t[champion].getWins())
                    champion=i;
            }
        }
    }

    cout << "\n\n===== TOURNAMENT RESULT =====";

    for(int i=0;i<n;i++)
        t[i].display();

    cout << "\n\nChampion Team: "
         << t[champion].getName();

    cout << "\nTotal Teams: "
         << Team::totalTeams;

    return 0;
}
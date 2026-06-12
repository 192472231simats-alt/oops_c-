#include <iostream>
using namespace std;

class Region {
private:
    string regionName;
    int candidates;
    int votes[20];

public:
    static int totalRegions;

    void input() {
        cout << "\nEnter Region Name: ";
        cin >> regionName;

        cout << "Enter Number of Candidates: ";
        cin >> candidates;

        for(int i=0;i<candidates;i++) {
            cout << "Votes for Candidate " << i+1 << ": ";
            cin >> votes[i];

            while(votes[i] < 0) {
                cout << "Invalid votes. Re-enter: ";
                cin >> votes[i];
            }
        }

        totalRegions++;
    }

    int getVotes(int index) {
        return votes[index];
    }

    int getCandidates() {
        return candidates;
    }

    void regionalWinner() {
        int maxVotes = votes[0];
        int winner = 1;
        bool tie = false;

        for(int i=1;i<candidates;i++) {
            if(votes[i] > maxVotes) {
                maxVotes = votes[i];
                winner = i+1;
                tie = false;
            }
            else if(votes[i] == maxVotes)
                tie = true;
        }

        cout << "\nRegion: " << regionName;

        if(tie)
            cout << "\nResult: Tie";
        else
            cout << "\nWinner Candidate: " << winner;
    }
};

int Region::totalRegions = 0;

int main() {
    int regions, candidates;

    cout << "Enter Number of Regions: ";
    cin >> regions;

    cout << "Enter Number of Candidates: ";
    cin >> candidates;

    Region r[20];
    int overall[20]={0};

    for(int i=0;i<regions;i++) {
        r[i].input();

        for(int j=0;j<candidates;j++)
            overall[j]+=r[i].getVotes(j);
    }

    cout << "\n===== REGIONAL RESULTS =====\n";

    for(int i=0;i<regions;i++)
        r[i].regionalWinner();

    int maxVotes = overall[0];
    int winner = 1;
    bool tie = false;

    for(int i=1;i<candidates;i++) {
        if(overall[i] > maxVotes) {
            maxVotes = overall[i];
            winner = i+1;
            tie = false;
        }
        else if(overall[i] == maxVotes)
            tie = true;
    }

    cout << "\n\n===== OVERALL RESULT =====\n";

    if(tie)
        cout << "Overall Election Result: Tie";
    else
        cout << "Overall Winner Candidate: " << winner;

    return 0;
}
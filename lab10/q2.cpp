#include <iostream>
using namespace std;

struct Player {
    char name[];
    int runs, bbat, bball, wkt, runc;
};

bool sameString(char a[], char b[]) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i]) return false;
        i++;
    }
    return true;
}

bool addPlayer(Player players[], int& pCount, char name[]) {
    if (pCount < 11) {
        for (int i = 0; i < pCount; i++) {
            if (sameString(players[i].name, name)) {
                cout << "Player with same name exists." << endl;
                return false;
            }
        }
        int i = 0;
        while (players[pCount].name[i] != '\0') {
            players[pCount].name[i] = name[i];
            i++;
        }
        players[pCount] = {0, 0, 0, 0, 0};
        pCount++;
        cout << "Added player " << name << "." << endl;
        return true;
    } else {
        cout << "Error." << endl;
        return false;
    }
}

bool playerBatting(Player players[], int pCount, char name[], int runs) {
    int i = 0;
    for (i = 0; i < pCount; i++) {
        if (sameString(players[i].name, name)) {
            break; //player index noted
        }
        if (i == pCount - 1) {
            cout << "Player does not exist." << endl;
            return false;
        }
    }
    if (runs < 0) {
        cout << "Update failed. Enter valid no. of runs." << endl;
        return false;
    } else {
        players[i].runs += runs;
        players[i].bbat++;
        cout << "Player " << players[i].name << " made a " << runs << "." << endl;
        return true;
    }
}

bool playerBalling(Player players[], int pCount, char name[], int runs) {
    cin >> runs;
    int i = 0;
    for (i = 0; i < pCount; i++) {
        if (sameString(players[i].name, name)) {
            break; //player index noted
        }
        if (i == pCount - 1) {
            cout << "Player does not exist." << endl;
            return false;
        }
    }
    if (runs == -1) {
        players[i].wkt++;
        players[i].bball++;
        cout << "Player " << players[i].name << " took a wicket!" << endl;
        return true;
    } else if (runs > -1) {
        players[i].runc += runs;
        players[i].bball++;
        cout << "Player " << players[i].name << " bowled and conceded " << runs << " runs." << endl;
        return true;
    } else {
        cout << "Update failed. Enter valid no. of runs." << endl;
        return false;
    }
}

bool playerBattingSR(Player players[], int pCount, char name[]) {
    int i = 0;
    for (i = 0; i < pCount; i++) {
        if (sameString(players[i].name, name)) {
            break; //player index noted
        }
        if (i == pCount - 1) {
            cout << "Player does not exist." << endl;
            return false;
        }
    }
    if (players[i].bbat == 0) {
        cout << "Player has not faced any balls yet." << endl;
        return false;
    }
    double sr = (100*players[i].runs)/(players[i].bbat);
    cout << "Player " << players[i].name << " has " << sr << " batting strike rate." << endl;
    return true;
}

bool playerBowlingSR(Player players[], int pCount, char name[]) {
    int i = 0;
    for (i = 0; i < pCount; i++) {
        if (sameString(players[i].name, name)) {
            break; //player index noted
        }
        if (i == pCount - 1) {
            cout << "Player does not exist." << endl;
            return false;
        }
    }
    if (players[i].wkt == 0) {
        cout << "Player has not taken any wickets yet." << endl;
        return false;
    }
    double sr = (100*players[i].bball)/(players[i].wkt);
    cout << "Player " << players[i].name << " has " << sr << " bowling strike rate." << endl;
    return true;
}

int main() {
    Player team[11];
    int pCount = 0;
    char naam[15];
    while (true) {
        int c;
        cin >> c >> naam;
        if (c == 1) {
            bool res = addPlayer(team, pCount, naam);
        } else if (c == 2) {
            int runs;
            cin >> runs;
            bool res = playerBatting(team, pCount, naam, runs);
        } else if (c == 3) {
            int runs;
            cin >> runs;
            bool res = playerBalling(team, pCount, naam, runs);
        } else if (c == 4) {
            bool res = playerBattingSR(team, pCount, naam);
        } else if (c == 5) {
            bool res = playerBowlingSR(team, pCount, naam);
        } else if (c == 6) {
            cout << "Exiting." << endl;
            break;
        }
    }
}

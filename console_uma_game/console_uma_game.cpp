#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;


struct UmaMusume {
    // A struct to describe an Umamusume and her stats
    string name;
    int speed = 0;
    int stamina = 0;
    int power = 0;
    int guts = 0;
    int wit = 0;
};
int turn = 1;
int num_win = 0;
int num_lose = 0;
UmaMusume uma;


string add_pts_choice() {
    // Player chooses which training to do that round
    int training_choice;
    cout << "\n1. Train Speed" << endl;
    cout << "2. Train Stamina" << endl;
    cout << "3. Train Power" << endl;
    cout << "4. Train Guts" << endl;
    cout << "5. Train WIt" << endl;
    cout << "6. Quit" << endl;
    cout << "Pick: ";
    cin >> training_choice;


    switch (training_choice) {
    case 1:
        uma.speed += 10;
        return "speed";
    case 2:
        uma.stamina += 10;
        return "stamina";
    case 3:
        uma.power += 10;
        return "power";
    case 4:
        uma.guts += 10;
        return "guts";
    case 5:
        uma.wit += 10;
        return "wit";
    case 6:
        cout << "Goodbye!" << endl;
        exit(0);
    default:
        cout << "Invalid!" << endl;
        return "";
    }
    return "";
}


int display_stats() {
    // Displays player's stats
    cout << "\nName: " << uma.name << "\nTurn: " << turn << endl;
    cout << "Speed: " << uma.speed << endl;
    cout << "Stamina: " << uma.stamina << endl;
    cout << "Power: " << uma.power << endl;
    cout << "Guts: " << uma.guts << endl;
    cout << "Wit: " << uma.wit << endl;
    cout << "Wins: " << num_win << endl;
    cout << "Losses: " << num_lose << endl;

    return 0;
}


bool sprint_win() {
    // Check stats to see if player wins the sprint
    int threshold = (uma.speed + (uma.power / 2));
    int roll = rand() % 100 + 1;

    if (roll <= threshold) {
        cout << "You won!" << endl;
        num_win++;
        return true;
    }
    else {
        cout << "You lost!" << endl;
        num_lose++;
        return false;
    }
}

bool mile_win() {
    // Check stats to see if player wins the mile
    int threshold = ((uma.speed / 2) + uma.power);
    int roll = rand() % 100 + 1;

    if (roll <= threshold) {
        cout << "You won!" << endl;
        num_win++;
        return true;
    }
    else {
        cout << "You lost!" << endl;
        num_lose++;
        return false;
    }

}

bool medium_win() {
    // Check stats to see if player wins the medium
    int threshold = ((uma.stamina / 2) + uma.guts);
    int roll = rand() % 100 + 1;

    if (roll <= threshold) {
        cout << "You won!" << endl;
        num_win++;
        return true;
    }
    else {
        cout << "You lost!" << endl;
        num_lose++;
        return false;
    }

}



bool long_win() {
    // Check stats to see if player wins the long
    int threshold = (uma.stamina + (uma.guts / 2));
    int roll = rand() % 100 + 1;

    if (roll <= threshold) {
        cout << "You won!" << endl;
        num_win++;
        return true;
    }
    else {
        cout << "You lost!" << endl;
        num_lose++;
        return false;
    }

}

string pick_race() {
    // Player picks which race to run
    int race_choice;
    cout << "1. Sprint" << endl;
    cout << "2. Mile" << endl;
    cout << "3. Medium" << endl;
    cout << "4. Long" << endl;
    cout << "Pick: ";
    cin >> race_choice;


    switch (race_choice) {
    case 1:
        sprint_win();
        return "sprint";
    case 2:
        mile_win();
        return "mile";
    case 3:
        medium_win();
        return "medium";
    case 4:
        long_win();
        return "long";
    default:
        cout << "Invalid!" << endl;
        return "";
    }
}

int run_race() {
    // Show selected race
    string race_picked = pick_race();
    cout << race_picked << endl;
    // Show whether they won or not

    return 0;
}

int main() {
    srand(time(NULL));
    uma.name = "Haru Urara";
    uma.speed = 10;
    uma.stamina = 0;
    uma.power = 10;
    uma.guts = 0;
    uma.wit = 0;
    string training_chosen = "";
    display_stats();
    while (true) {
        turn++;
        training_chosen = add_pts_choice();
        display_stats();

        if (turn == 5) {
            run_race();
        }
        else if (turn == 10) {
            run_race();
        }
    }



    // Debugging
    cout << training_chosen << endl;


    return 0;
}
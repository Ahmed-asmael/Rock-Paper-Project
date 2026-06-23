#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    int playerChoice, computerChoice;
    string choices[] = {"Rock", "Paper", "Scissors"};

    cout << "Rock Paper Scissors Game" << endl;
    cout << "1 - Rock" << endl;
    cout << "2 - Paper" << endl;
    cout << "3 - Scissors" << endl;
    cout << "Enter your choice: ";
    cin >> playerChoice;

    if (playerChoice < 1 || playerChoice > 3) {
        cout << "Invalid choice!" << endl;
        return 1;
    }

    computerChoice = rand() % 3 + 1;

    cout << "You chose: " << choices[playerChoice - 1] << endl;
    cout << "Computer chose: " << choices[computerChoice - 1] << endl;

    if (playerChoice == computerChoice) {
        cout << "It's a tie!" << endl;
    } else if ((playerChoice == 1 && computerChoice == 3) ||
               (playerChoice == 2 && computerChoice == 1) ||
               (playerChoice == 3 && computerChoice == 2)) {
        cout << "You win!" << endl;
    } else {
        cout << "Computer wins!" << endl;
    }

    return 0;
}

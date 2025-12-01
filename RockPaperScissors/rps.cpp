#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int user, computer;

    cout << "Rock Paper Scissors Game\n";
    cout << "1 = Rock, 2 = Paper, 3 = Scissors\n";
    cout << "Enter your choice: ";
    cin >> user;

    computer = rand() % 3 + 1; // 1-3

    cout << "Computer chose: " << computer << endl;

    if (user == computer) {
        cout << "It's a draw!" << endl;
    }
    else if ((user == 1 && computer == 3) ||
             (user == 2 && computer == 1) ||
             (user == 3 && computer == 2)) {
        cout << "You win!" << endl;
    }
    else {
        cout << "Computer wins!" << endl;
    }

    return 0;
}

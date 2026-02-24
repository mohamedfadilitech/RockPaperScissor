#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum enGame { STONE = 1, PAPER, SCISSOR };

	int ft_round_number() {
		int roundNumber;

		do {
			cout << "How Many Rounds (1 to 10)? ";

			if (!(cin >> roundNumber)) {
				cout << "Invalid input! Please enter a number." << endl;
				cin.clear();
				cin.ignore(1000, '\n');
				roundNumber = -1;
				continue;
			}

		} while (roundNumber <= 0 || roundNumber > 10);

		return roundNumber;
	}

int ft_random_number(int From, int To)
{
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}

enGame ft_user_choice() {

	int userChoice;

	do {
		cout << "Please Enter Your Choice : [1] stone | [2] paper | [3] scissor" << endl;
		cin >> userChoice;
	} while (userChoice < STONE || userChoice > SCISSOR);

	return (enGame)userChoice;
}

enGame	ft_computer_choice() {

	int computerChoice;

	computerChoice = ft_random_number(1, 3);
	return (enGame)computerChoice;
}

string	ft_enum_to_string(enGame word) {

	switch (word) {
	case 1:
		return "STONE";
	case 2:
		return "PAPER";
	case 3:
		return "SCISSOR";
	default:
		return "UNKNOWN";
	}

}

void ft_print_round(int round, enGame user, enGame computer, string winner) {
	cout << "========Round [" << round << "]==========" << endl;
	cout << "Player Choice : " << ft_enum_to_string(user) << endl;
	cout << "computer Choice : " << ft_enum_to_string(computer) << endl;
	cout << "Round Winner : " << winner << endl;
	cout << "\n";
}

void	ft_game(int& userPoints, int& computerPoints, int& draw, int round) {

	enGame userChoice;
	enGame computerChoice;

	userChoice = ft_user_choice();
	computerChoice = ft_computer_choice();

	if (userChoice == computerChoice) {
		ft_print_round(round, userChoice, computerChoice, "No Winner");
		system("color 6F");
		draw++;

	}
	//computer loss;

	else if ((computerChoice == enGame::STONE && userChoice == enGame::PAPER) ||
		(computerChoice == enGame::PAPER && userChoice == enGame::SCISSOR) ||
		(computerChoice == enGame::SCISSOR && userChoice == enGame::STONE)) {
		ft_print_round(round, userChoice, computerChoice, "Player");
		userPoints++;
		system("color 2F");
	}

	//computer win

	else {
		ft_print_round(round, userChoice, computerChoice, "Computer");
		computerPoints++;
		system("color 4F");
		cout << "\a";
	}

}

void	ft_rounds(int roundNumbers, int& userScore, int& computerScore, int& draw) {

	for (int i = 1; i <= roundNumbers; i++) {
		cout << "Round [" << i << "] begins" << endl;
		cout << "\n";
		ft_game(userScore, computerScore, draw, i);
	}
}

void	ft_print_result(int userScore, int computerScore, int draw, int roundNumber) {

	cout << "\t==========================================================================\n";
	cout << endl;
	cout << "\t\t\t\t+++ G A M E  O V E R +++" << endl;
	cout << endl;
	cout << "\t==========================================================================\n";
	cout << "\t============================== Game Result ===============================\n";
	cout << "\tGame Round : " << roundNumber << endl;
	cout << "\tPlayer Won : " << userScore << endl;
	cout << "\tComputer Won: " << computerScore << endl;
	cout << "\tDraw times: " << draw << endl;
	if (userScore < computerScore)
	{
		cout << "\tFinal Winner : Computer" << endl;
	}
	else if (userScore > computerScore) {
		cout << "\tFinal Winner : Player" << endl;
	}
	else {

		cout << "\tFinal Winner : No Winner" << endl;
	}
	cout << "\t==========================================================================\n";
}

char	ft_ask_play_again() {

	char ch;

	do {
		cout << "You Wanna Play Again Y/N ";
		cin >> ch;
		ch = tolower(ch);
	} while (ch != 'y' && ch != 'n');
	return ch;
}

void	ft_play_again(int& userScore, int& computerScore, int& draw) {

	int roundNumbers;
	char choice;

	do {
		system("cls");
		system("color 0F");
		userScore = 0;
		computerScore = 0;
		draw = 0;
		roundNumbers = ft_round_number();
		ft_rounds(roundNumbers, userScore, computerScore, draw);
		ft_print_result(userScore, computerScore, draw, roundNumbers);
		choice = ft_ask_play_again();

	} while (choice == 'y');

}


int main() {
	srand((unsigned)time(NULL));

	int userScore;
	int computerScore;
	int draw;
	int roundNumbers;

	ft_play_again(userScore, computerScore, draw);


	return 0;
}
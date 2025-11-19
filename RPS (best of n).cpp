#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;


int main()
{
   
	srand(time(0));

	char play_again;

	do
	{
		int match_length;
		cout << "Enter an ODD match length (e.g. 1, 3, 5 etc)\n";
		cin  >> match_length; 
		while (match_length % 2 != 1 || match_length < 1)
		{
			if (match_length < 1)
			{
				cout << "Enter a positive number! Re-enter: \n";
				cin >> match_length;
			}
			else if (match_length % 2 != 1)
			{
				cout << "You must input an odd number! Re-enter: \n";
			}
			
		}

		int user_wins = 0, computer_wins = 0, wins_needed = match_length/2 + 1;

		while (user_wins < wins_needed && computer_wins < wins_needed)
		{
			char user_move;
			cout << "What is your move? (r, p, s)\n";
			cin >> user_move;

			while (user_move != 'r' && user_move != 'p' && user_move != 's')
			{
				cout << "You must enter a valid choice. Re-enter: \n";
				cin >> user_move;
			}

			char computer_move;
			int roll;
			roll = rand() % 3;

			if (roll == 0)
			{
				computer_move = 'r';
			}
			else if (roll == 1)
			{
				computer_move = 'p';
			}
			else if (roll == 2)
			{
				computer_move = 's';
			}

			cout << "Computer: " << computer_move << endl;

			if (user_move == computer_move)
			{
				cout << "Tie!\n";
			}
			else if ((user_move == 'r' && computer_move == 's') || (user_move == 'p' && computer_move == 'r') || (user_move == 's' && computer_move == 'p'))
			{
				user_wins = user_wins + 1;
				cout << "You win this round!\n";
			}
			else if ((computer_move == 'r' && user_move == 's') || (computer_move == 'p' && user_move == 'r') || (computer_move == 's' && user_move == 'p'))
			{
				computer_wins = computer_wins + 1;
				cout << "Computer wins this round!\n";
			}

			cout << user_wins << " / " << computer_wins << endl;
		}

		if (user_wins > computer_wins)
		{
			cout << "You win the match!\n";
		}
		else
		{
			cout << "Computer wins the match!\n";
		}

		cout << "Play again? ( y or n)\n";
		cin >> play_again;

		while (play_again != 'y' && play_again != 'n')
		{
			cout << "You must enter a valid input. Re-enter: \n";
			cin >> play_again;
		}


	} while (play_again == 'Y' || play_again == 'y');

	cout << "Bye Bye!\n";

	return 0;
}


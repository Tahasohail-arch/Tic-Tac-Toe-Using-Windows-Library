// Taha Sohail
#include <iostream>
#include <string>
#include <conio.h>
#include <windows.h>
#include <fstream>
using namespace std;
const int BLACK = 0;
const int BLUE = 1;
const int GREEN = 2;
const int CYAN = 3;
const int RED = 4;
const int MAGENTA = 5;
const int YELLOW = 6;
const int WHITE = 7;
int player1wins = 0, player2wins = 0;

void gameplay();
void setColor(int, int);
void clearScreen();
void history(int &, int &);
int main()
{

	int choice;
	setColor(CYAN, WHITE);
	cout << "\t\t\t\t\t\t\t" << "WELCOME TO THE TIC TAC TOE  GAME \n"
		 << endl;
	setColor(CYAN, WHITE);
	cout << "Press any key to continue..." << endl;
	setColor(WHITE, BLACK);
	getchar();
	do
	{
		setColor(BLUE, WHITE);
		cout << "\t\t\t\t\t\t1.Play\t\t2.Exit\t\t3.GameHistory" << endl
			 << endl;

		cin >> choice;
		setColor(WHITE, BLACK);
		switch (choice)
		{
		case 1:
			clearScreen();
			setColor(BLUE, WHITE);
			cout << "\t\t\t\t\t\t  X is for the Player 1 and O is for the Player 2 \n"
				 << endl;
			setColor(WHITE, BLACK);
			gameplay();
			break;

		case 2:
			clearScreen();
			setColor(RED, WHITE);
			cout << "Game exitting...." << endl;
			setColor(WHITE, BLACK);
			exit(0);
			break;

		case 3:
			clearScreen();
			setColor(GREEN, WHITE);
			history(player1wins, player2wins);
			break;
		}

		if (choice == 1)
		{
			setColor(YELLOW, WHITE);
			cout << "Press -1 to end the game or any number if you want to play again or back to main menu..." << endl;
			setColor(WHITE, BLACK);
			cin >> choice;
		}
		if (choice == -1)
		{
			// THE END
			setColor(RED, WHITE);
			cout << endl
				 << endl
				 << "\t\t\t\t\t\t\t\t\t" << "THE END!";
			setColor(WHITE, BLACK);
		}

	} while (choice != -1);

	return 404;
}

void gameplay()
{

	bool win = true;
	string marker, playernumber;
	int player;
	string a = "1", b = "2", c = "3", d = "4", e = "5", f = "6", g = "7", h = "8", i = "9";

	for (int m = 1; m <= 9; m++)
	{
		setColor(BLUE, GREEN);
		cout << " ___" << "_________" << endl;
		setColor(BLACK, WHITE);
		cout << " |" << a << " | " << b << " | " << c << "| " << endl;
		setColor(MAGENTA, GREEN);
		cout << " ------------" << endl;
		setColor(BLACK, WHITE);
		cout << " |" << d << " | " << e << " | " << f << "| " << endl;
		setColor(MAGENTA, GREEN);
		cout << " ------------" << endl;
		setColor(BLACK, WHITE);
		cout << " |" << g << " | " << h << " | " << i << "| " << endl;
		setColor(BLUE, GREEN);
		cout << " ---" << "---------" << endl;
		setColor(WHITE, BLACK);
		// condition used if if number is even it will be player 2 turn otherwise player 1

		if (m % 2 != 0)
		{
			player = 1;
		}
		else
		{
			player = 2;
		}
		// if player is 1 then his marker is X otherwise Player 2 has O

		if (player == 1)
		{
			marker = "X";
		}
		else if (player == 2)
		{
			marker = "O";
		}

	taha:
		// Asking 1-9 from user of his/her own choice
		setColor(CYAN, WHITE);
		cout << endl
			 << "Enter player " << player << " 1-9 for your move:";
		setColor(WHITE, BLACK);
		cin >> playernumber;
		/*	while(playernumber<"48" || playernumber>"57")
			{
			cout<<"Invalid input! Enter player ("<<player<<") 1-9 for your move : ";
			cin>>playernumber;
			} */
		clearScreen();
		// condition if user give another number than this that will be in valid input

		if (playernumber == "1" || playernumber == "2" || playernumber == "3" || playernumber == "4" || playernumber == "5" || playernumber == "6" || playernumber == "7" ||
			playernumber == "8" || playernumber == "9")
		{

			// Checking if the selected cell is already occupied

			if ((playernumber == "1" && a != "X" && a != "O") ||
				(playernumber == "2" && b != "X" && b != "O") ||
				(playernumber == "3" && c != "X" && c != "O") ||
				(playernumber == "4" && d != "X" && d != "O") ||
				(playernumber == "5" && e != "X" && e != "O") ||
				(playernumber == "6" && f != "X" && f != "O") ||
				(playernumber == "7" && g != "X" && g != "O") ||
				(playernumber == "8" && h != "X" && h != "O") ||
				(playernumber == "9" && i != "X" && i != "O"))
			{
				// Swapping markers with the number chosen by the user

				if (playernumber == "1")
				{
					a = marker;
				}
				else if (playernumber == "2")
				{
					b = marker;
				}
				else if (playernumber == "3")
				{
					c = marker;
				}
				else if (playernumber == "4")
				{
					d = marker;
				}
				else if (playernumber == "5")
				{
					e = marker;
				}
				else if (playernumber == "6")
				{
					f = marker;
				}
				else if (playernumber == "7")
				{
					g = marker;
				}
				else if (playernumber == "8")
				{
					h = marker;
				}
				else if (playernumber == "9")
				{
					i = marker;
				}
			}
			else
			{
				setColor(RED, WHITE);
				cout << endl
					 << "Cell already occupied! Try again. " << endl;
				setColor(WHITE, BLACK);
				goto taha;
			}
		}

		// last condition for winner or draw
		if ((a == b && b == c) || (a == e && e == i) || (a == d && d == g) || (c == e && e == g) || (d == e && e == f) || (g == h && h == i) || (b == e && e == h) || (c == f && f == i))
		{
			win = true;
			break;
		}
		// draw
		else if (m == 9)
		{
			win = false;
			break;
		}
	}

	cout << " ___" << "________" << endl;
	cout << " |" << a << " | " << b << " | " << c << "| " << endl;
	cout << " -----------" << endl;
	cout << " |" << d << " | " << e << " | " << f << "| " << endl;
	cout << " -----------" << endl;
	cout << " |" << g << " | " << h << " | " << i << "| " << endl;
	cout << " ---" << "--------" << endl;
	clearScreen();
	// Print out who wins
	if (win == 1)
	{
		if (player == 2)
		{

			player2wins++;
		}
		else
		{
			player1wins++;
		}
	}

	if (win)
	{
		setColor(BLUE, WHITE);
		cout << "\t\t\t\t\t\t\t\t" << "Player " << player << " Won Congrats!" << endl
			 << endl;
		setColor(WHITE, BLACK);
	}
	else
	{
		setColor(BLUE, WHITE);
		cout << "\t\t\t\t\t\t\t\t" << "Sorry guys But match is drawn" << endl
			 << endl;
		setColor(WHITE, BLACK);
	}
}

void setColor(int textColor, int bgColor)
{
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(hConsole, (bgColor << 4) | textColor);
}

void clearScreen()
{

	system("CLS"); // For Windows
}

void history(int &player1, int &player2)
{
	ofstream statsFile("match_record.txt");

	if (statsFile.is_open())
	{
		statsFile << "Match Summary: " << endl;
		statsFile << "Wins by Player A: " << player1 << endl;
		statsFile << "Wins by Player B: " << player2 << endl;
		statsFile << "\n";
		statsFile.close();
		cout << "Match records successfully saved. " << endl;
	}
	else
	{
		cerr << "Error: Could not write to the match records file.\n";

		return;
	}
}

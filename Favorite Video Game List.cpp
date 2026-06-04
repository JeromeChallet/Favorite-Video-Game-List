// Favorite Video Game List.cpp : This file contains the 'main' function. Program execution begins and ends there.
// using vectors to store the list of favorite video games, and implementing functions to add, remove, view, clear, update, search, sort, shuffle, and change the ranking of games in the list.

// add game names to the list and display the list of favorite video games.
// adding a game to the list will autoatically add a number to the game name, starting with 1 for the first game added, 2 for the second game added, and so on.
// those nubers represent the favorite video game list ranking, with 1 being the most favorite game and the highest number being the least favorite game.
// remove a game from the list by entering the corresponding number, and the list will update accordingly, with the remaining games shifting up to fill the gap left by the removed game.
// view the current list of favorite video games, which will display the game names along with their corresponding numbers in the ranking order.
// clear the entire list of favorite video games, which will remove all games and reset the ranking numbers back to 1 for the next game added.
// exit the program when they are finished managing their favorite video game list typing quit
// update the name of a game in the list by entering the corresponding number and the new name, and the list will update accordingly with the new game name while keeping the same ranking number.
// search for a game in the list by entering a keyword, and the program will display all games that contain the keyword along with their corresponding numbers in the ranking order.
// sort the list of favorite video games alphabetically, which will rearrange the games in alphabetical order while keeping their corresponding numbers in the ranking order.
// shuffle the list of favorite video games randomly, which will rearrange the games in a random order while keeping their corresponding numbers in the ranking order. and return one game name randomly
// change the ranking of a game in the list by entering the corresponding number and the new ranking number, and the list will update accordingly with the game moving to the new ranking position while keeping its name unchanged. but this will update the ranking numbers of the other games in the list accordingly to maintain the correct ranking order.

#include <iostream>
#include <string>
#include <vector>
#include <iterator>
#include <algorithm>
#include <ctime>

using namespace std;

int main()
{
	vector<string> favoriteGamesVector;
	string userInput;
	vector<string>::iterator favoriteGameIterator;
	srand(static_cast<unsigned int>(time(0)));
	enum MenuOptions { ViewGames = 1, RemoveGame, AddGame, ClearGames, UpdateGame, SearchGame, SortGames, ShuffleGames, ChangeRanking, Quit };

	cout << "\nMy favorite video game list:";
	if (favoriteGamesVector.size() == 0)
	{
		cout << "\nPlease add a game to the list.";
	}else
	{
		for (int i = 0; i < favoriteGamesVector.size(); i++)
		{
			cout << "\n" << i + 1 << ". " << favoriteGamesVector[i];
		};
	}

	cout << "\n\nWhich game would you like to add to the list? (type 'quit' to exit)";
	cin >> userInput;
	favoriteGamesVector.push_back(userInput);


	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

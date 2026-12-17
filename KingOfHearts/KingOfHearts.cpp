#include <iostream>
#include <string>
#include <vector>

using namespace std;

#pragma region Suits

const int SUIT_CLUBS = 0;
const int SUIT_DIAMONDS = 1;
const int SUIT_HEARTS = 2;
const int SUIT_SPADES = 3;

#pragma endregion

vector<int> makeDeck() {
	vector<int> deck;

	for (int rank = 1; rank <= 10; rank++)
	{
		int card = SUIT_HEARTS * 100 + rank;

		deck.push_back(card);
	}

	for (int suit = SUIT_CLUBS; suit <= SUIT_SPADES; suit++)
	{
		for (int rank = 11; rank <= 13; rank++)
		{
			int card = suit * 100 + rank;

			deck.push_back(card);
		}
	}

	return deck;
}

string findRank(int rank) {
	string result = "";

	switch (rank)
	{
	case 1:
		result = "Ace";
		break;
	case 2:
		result = "Two";
		break;
	case 3:
		result = "Three";
		break;
	case 4:
		result = "Four";
		break;
	case 5:
		result = "Five";
		break;
	case 6:
		result = "Six";
		break;
	case 7:
		result = "Seven";
		break;
	case 8:
		result = "Eight";
		break;
	case 9:
		result = "Nine";
		break;
	case 10:
		result = "Ten";
		break;
	case 11:
		result = "Jack";
		break;
	case 12:
		result = "Queen";
		break;
	case 13:
		result = "King";
		break;
	}

	return result;
}

void printCard(int card) {
	int suit = card / 100;
	int rank = card % 100;

	string result = "";
	string rankWord = findRank(rank);

	if (suit == SUIT_CLUBS)
	{
		result = rankWord + " of clubs";
	}
	else if (suit == SUIT_DIAMONDS)
	{
		result = rankWord + " of diamonds";
	}
	else if (suit == SUIT_HEARTS)
	{
		result = rankWord + " of hearts";
	}
	else if (suit == SUIT_SPADES)
	{
		result = rankWord + " of spades";
	}

	cout << result;
}

int main()
{
	//TEST IF ALL 22 CARDS ARE CREATED CORRECTLY
	vector<int> deck = makeDeck(); 
	cout << "Cards: " << deck.size() << "\n";
	for (int i = 0; i < deck.size(); i++)
	{
		printCard(deck[i]);
		cout << "\n";
	}
}

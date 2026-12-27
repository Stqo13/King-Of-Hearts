#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

const int SUIT_CLUBS = 0;
const int SUIT_DIAMONDS = 1;
const int SUIT_HEARTS = 2;
const int SUIT_SPADES = 3;

const int CARD_SUIT_DIVIDER = 100;

const int MIN_NUMBER_RANK = 1;
const int MAX_NUMBER_RANK = 10;
const int MIN_FACE_RANK = 11;
const int MAX_FACE_RANK = 13;

const string SUIT_NAMES[] = { "clubs", "diamonds", "hearts", "spades" };
const string RANK_NAMES[] = { "", "Ace", "Two", "Three", "Four", "Five", "Six", "Seven",
	"Eight", "Nine", "Ten", "Jack", "Queen", "King" };


vector<int> makeDeck() {
	vector<int> deck;

	for (int rank = MIN_NUMBER_RANK; rank <= MAX_NUMBER_RANK; rank++)
	{
		deck.push_back(SUIT_HEARTS * CARD_SUIT_DIVIDER + rank);
	}

	for (int suit = SUIT_CLUBS; suit <= SUIT_SPADES; suit++)
	{
		for (int rank = MIN_FACE_RANK; rank <= MAX_FACE_RANK; rank++)
		{
			deck.push_back(suit * CARD_SUIT_DIVIDER + rank);
		}
	}

	return deck;
}

string findRank(int rank) {
	return RANK_NAMES[rank];
}

string cardName(int card) {
	int suit = card / CARD_SUIT_DIVIDER;
	int rank = card % CARD_SUIT_DIVIDER;
	return findRank(rank) + " of " + SUIT_NAMES[suit];
}

void printCard(int card) {
	cout << cardName(card);
}

void shuffleDeck(vector<int>& deck) {
	for (int i = deck.size() - 1; i > 0; i--)
	{
		int randomIndex = rand() % (i + 1);
		
		int temp = deck[i];
		deck[i] = deck[randomIndex];
		deck[randomIndex] = temp;
	}
}

bool isFaceCard(int card) {
	int rank = card % CARD_SUIT_DIVIDER;
	return rank >= MIN_FACE_RANK;
}

void takeHiddenCards(vector<int>& deck, int& hiddenFace, int& hiddenNumber) {
	for (size_t i = 0; i < deck.size(); i++)
	{
		if (isFaceCard(deck[i]))
		{
			hiddenFace = deck[i];
			deck.erase(deck.begin() + i);

			break;
		}
	}

	for (size_t i = 0; i < deck.size(); i++)
	{
		if (!isFaceCard(deck[i]))
		{
			hiddenNumber = deck[i];
			deck.erase(deck.begin() + i);

			break;
		}
	}
}

int main()
{
	srand(time(nullptr));


	//TESTS
	/*vector<int> deck = makeDeck();
	cout << "Cards: " << deck.size() << "\n";
	for (int i = 0; i < deck.size(); i++)
	{
		printCard(deck[i]);
		cout << "\n";
	}

	shuffleDeck(deck);
	cout << "Cards Shuffled: " << deck.size() << "\n";
	for (size_t i = 0; i < deck.size(); i++)
	{
		printCard(deck[i]);
		cout << "\n";
	}

	int hiddenFace = 0;
	int hiddenNumber = 0;

	takeHiddenCards(deck, hiddenFace, hiddenNumber);

	cout << "Deck size: " << deck.size() << "\n";   // should be 20
	cout << "Hidden: " << cardName(hiddenFace) << " and " << cardName(hiddenNumber) << "\n";*/
}

#include <iostream>
#include <vector>
#include <algorithm>
#include <random>

using namespace std;

class Card
{
private:
    string rank;
    string suit;
    int value;

public:
    Card( string& r, string& s)
    {
        rank = r; suit = s;
        if (rank == "Ace")
        {
            value = 11;
        }else if (rank == "King" || rank == "Queen"|| rank == "Jack")
        {
            value = 10;
        } else
        {
            value = stoi(rank);
        }
    }

    string getRank()
    {
        return rank;
    }

    int getValue()
    {
        return value;
    }

    void setValue(int v)
    {
        value = v;
    }

    string getCard()
    {
        return rank+ " of "+suit;
    }
};




class Deck
{
private:
    vector<Card> cards;

public:
    Deck()
    {
        const string suits[4] = {"Clubs","Diamonds","Hearts","Spades"};
        const string ranks[13]= {
            "2","3","4","5","6","7","8","9","10","Jack","Queen","King","Ace"
        };
        for (string r : ranks)
        {
            for (string s:suits)
            {
                Card card = Card(r, s);
                cout<<card.getCard()<<endl;

                cards.push_back(card);
            }
        }

        shuffleDeck();

        cout<<endl<<"Deck Count: "<<getCount()<<endl;
    }

    void shuffleDeck()
    {
        random_device rd;
        mt19937 gen(rd());
        std::shuffle(cards.begin(), cards.end(), gen);
    }

    Card dealCard()
    {
        Card top = cards.back();
        cards.pop_back();
        return top;
    }

    int getCount() const { return cards.size(); }
};


int main()
{
    Deck deck;

    for (int i = 0; i < 2; ++i)
    {
       Card card = deck.dealCard();
        cout<<"Card: "<< card.getCard() << '\n';
        cout << "Deck Count: " << deck.getCount() << endl;
    }

    return 0;
}

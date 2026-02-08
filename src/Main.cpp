#include <iostream>
#include <vector>
#include <random>
#include <algorithm>
using namespace std;

int select_number(vector<int>& vet)
{
    random_device rd;

    mt19937 gen(rd());

    uniform_int_distribution<> sorteio(0, vet.size() - 1);

    return vet[sorteio(gen)];
}

int main()
{
    bool jogo = true;
    vector<int> vet(100);

    for (int i = 0; i < 100; i++)
    {
        vet[i] = i + 1;
    }

    while (jogo)
    {
        bool choice = true;
        int answer = select_number(vet);
        int difficulty, chances;

        cout << "Welcome to the Number Guessing Game!\n";
        cout << "\n";

        while (choice)
        {

            cout << "Select the difficulty level:" << "\n";
            cout << "1.Easy(10 chances)\n2.Medium(5 chances)\n3.Hard(3 chances)\n4.Impossible(1 chance)\n";
            cout << "\n";
            cout << "Enter your choice: ";
            cin >> difficulty;
            cout << "\n";

            if (difficulty == 1)
            {
                chances = 10;
                cout << "Great! You have selected the Easy difficulty level.\nLet's start the game!\n";
                choice = false;
            }
            else
            {
                if (difficulty == 2)
                {
                    chances = 5;
                    cout << "Great! You have selected the Medium difficulty level.\nLet's start the game!\n";
                    choice = false;
                }
                else
                {
                    if (difficulty == 3)
                    {
                        chances = 3;
                        cout << "Great! You have selected the Hard difficulty level.\nLet's start the game!\n";
                        choice = false;
                    }
                    else
                    {
                        if (difficulty == 4)
                        {
                            chances = 1;
                            cout << "Great! You have selected the Impossible difficulty level.\nLet's start the game!\n";
                            choice = false;
                        }
                        else
                        {
                            cout << "Please select a valid number!\n";
                            cout << "\n";
                        }
                    }
                }
            }
        }

        int attempts = 1, guesses;
        cout << "\n";
        cout << "I'm thinking of a number between 1 and 100." << "\n";
        cout << "You have " << chances << " chances to guess the correct number.\n";

        while (chances > 0)
        {

            cout << "\n";
            cout << "Enter your guess: ";
            cin >> guesses;

            if (guesses == answer)
            {
                cout << "Congratulations! You guessed the correct number in " << attempts << " attempts.\n";
                break;
            }
            else
            {
                if (guesses > answer)
                {
                    cout << "Incorrect!The number is less than " << guesses << ".\n";
                }
                else
                {
                    if (guesses < answer)
                    {
                        cout << "Incorrect!The number is greater than " << guesses << ".\n";
                    }
                }
            }

            attempts++;
            chances--;
        }

        cout << "\n";

        if (chances == 0)
        {
            cout << "You Lose!\nDo you want to try again?\n1.Yes\n2.No\n";
        }
        else
        {
            cout << "Do you want to try again?\n1.Yes\n2.No\n";
        }

        int reset;

        cout << "> ";

        cin >> reset;

        if (reset == 1) {
            cout << "\n";
        }
        else
        {
            if (reset == 2)
            {
                cout << "Thanks for playing!\n";
                cout << "\n";
                jogo = false;
            }
        }
    }

    return 0;
}
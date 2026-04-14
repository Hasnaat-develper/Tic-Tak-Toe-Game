#include <iostream>
#include <string>
#include <limits>
using namespace std;

void Welcome();
void ShowTable(char Table[3][3]);
bool IsCellFree(char Table[3][3], int value);
void PlaceMove(char Table[3][3], int value, char mark);

int main()
{
    Welcome();
    string flag;
    do
    {
        string Player1, Player2;
        cout << "\nEnter name of first player : ";
        getline(cin, Player1);
        cout << "Enter name of second player : ";
        getline(cin, Player2);

        if (Player1.empty())
            Player1 = "Player 1";
        if (Player2.empty())
            Player2 = "Player 2";

        cout << endl;
        cout << "For " << Player1 << " use = X " << endl;
        cout << "For " << Player2 << " use = O " << endl;
        cout << endl;

        char Table[3][3] = {{'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'}};
        ShowTable(Table);

        for (int i = 1; i <= 9;)
        {
            int value;
            bool validMove = false;

            if (i % 2 != 0)
            {
                cout << "It's " << Player1 << " turn " << endl;

                while (!validMove)
                {
                    cout << "Enter number of your turn : ";

                    if (!(cin >> value))
                    {
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        cout << "Invalid input. Please enter a number from 1 to 9.\n";
                        continue;
                    }

                    if (value < 1 || value > 9)
                    {
                        cout << "Invalid choice. Please enter a number from 1 to 9.\n";
                        continue;
                    }

                    if (!IsCellFree(Table, value))
                    {
                        cout << "This position is already used. Try another number.\n";
                        continue;
                    }

                    PlaceMove(Table, value, 'X');
                    validMove = true;
                }

                cout << "\033[2J\033[1;H";
                cout << endl;
                ShowTable(Table);
            }
            else
            {
                cout << "It's " << Player2 << " turn " << endl;

                while (!validMove)
                {
                    cout << "Enter number of your turn : ";

                    if (!(cin >> value))
                    {
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        cout << "Invalid input. Please enter a number from 1 to 9.\n";
                        continue;
                    }

                    if (value < 1 || value > 9)
                    {
                        cout << "Invalid choice. Please enter a number from 1 to 9.\n";
                        continue;
                    }

                    if (!IsCellFree(Table, value))
                    {
                        cout << "This position is already used. Try another number.\n";
                        continue;
                    }

                    PlaceMove(Table, value, 'O');
                    validMove = true;
                }

                cout << "\033[2J\033[1;H";
                cout << endl;
                ShowTable(Table);
            }

            int flag = 0;

            for (int j = 0; j < 3; j++)
            {
                if (Table[j][1] == Table[j][0] && Table[j][1] == Table[j][2])
                {
                    if (i % 2 != 0)
                    {
                        cout << Player1 << " is winner of the game ";
                    }
                    else
                    {
                        cout << Player2 << " is winner of the game ";
                    }
                    flag = 1;
                    break;
                }
            }

            if (flag == 0)
            {
                for (int j = 0; j < 3; j++)
                {
                    if (Table[1][j] == Table[0][j] && Table[1][j] == Table[2][j])
                    {
                        if (i % 2 != 0)
                        {
                            cout << Player1 << " is winner of the game ";
                        }
                        else
                        {
                            cout << Player2 << " is winner of the game ";
                        }
                        flag = 1;
                        break;
                    }
                }
            }

            if (flag == 0 && Table[0][0] == Table[1][1] && Table[1][1] == Table[2][2])
            {
                if (i % 2 != 0)
                {
                    cout << Player1 << " is winner of the game ";
                }
                else
                {
                    cout << Player2 << " is winner of the game ";
                }
                break;
            }

            if (flag == 0 && Table[0][2] == Table[1][1] && Table[1][1] == Table[2][0])
            {
                if (i % 2 != 0)
                {
                    cout << Player1 << " is winner of the game ";
                }
                else
                {
                    cout << Player2 << " is winner of the game ";
                }
                break;
            }

            if (flag == 1)
            {
                break;
            }
            else if (i == 9)
            {
                cout << "Game is draw " << endl;
                break;
            }
            else
            {
                cout << "Game is Playing " << endl;
            }

            i++;
        }
        cout<<"Do you want to play again ( Yes / No ): ";
        cin>>flag;
    } while (flag == "Yes" || flag == "yes");
    return 0;
}

void Welcome()
{
    cout << "\t\t\t\tThis is the tic tac toe game \n";
}

void ShowTable(char Table[3][3])
{
    cout << endl;
    cout << "\t\t\t " << Table[0][0] << " | " << Table[0][1] << " | " << Table[0][2] << endl;
    cout << "\t\t\t" << "-----------" << endl;
    cout << "\t\t\t " << Table[1][0] << " | " << Table[1][1] << " | " << Table[1][2] << endl;
    cout << "\t\t\t" << "-----------" << endl;
    cout << "\t\t\t " << Table[2][0] << " | " << Table[2][1] << " | " << Table[2][2] << endl;
    cout << endl;
}

bool IsCellFree(char Table[3][3], int value)
{
    switch (value)
    {
    case 1:
        return Table[0][0] == '1';
    case 2:
        return Table[0][1] == '2';
    case 3:
        return Table[0][2] == '3';
    case 4:
        return Table[1][0] == '4';
    case 5:
        return Table[1][1] == '5';
    case 6:
        return Table[1][2] == '6';
    case 7:
        return Table[2][0] == '7';
    case 8:
        return Table[2][1] == '8';
    case 9:
        return Table[2][2] == '9';
    default:
        return false;
    }
}

void PlaceMove(char Table[3][3], int value, char mark)
{
    switch (value)
    {
    case 1:
        Table[0][0] = mark;
        break;
    case 2:
        Table[0][1] = mark;
        break;
    case 3:
        Table[0][2] = mark;
        break;
    case 4:
        Table[1][0] = mark;
        break;
    case 5:
        Table[1][1] = mark;
        break;
    case 6:
        Table[1][2] = mark;
        break;
    case 7:
        Table[2][0] = mark;
        break;
    case 8:
        Table[2][1] = mark;
        break;
    case 9:
        Table[2][2] = mark;
        break;
    }
}

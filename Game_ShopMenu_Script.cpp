//Shop Menu

#include <iostream>
#include <string>
using namespace std;
void getPurchaseMenu(int money)
{
    cout << "You have " << money << " Gold, what would you like to purchase" << endl;
    cout << endl << "1. Sword ~ 15 Gold" << endl;
    cout << "2. Shield ~ 25 Gold" << endl;
    cout << "3. Potion ~ 10 Gold" << endl;
    cout << "4. Exit Shop" << endl;
    cout << "Insert the number of choice: ";
}
int main()
{
    //Declare Variables
    int gold = 100;
    int choice = 0;
    const int SWORD = 15;
    const int SHIELD = 25;
    const int POTION = 10;
    char again = 'y';
    int goldPrice = 0;
    string selection;
    
    //Intro
    cout << "--- Welcome to the Adventurer's Shop! ---\n" << endl;
    
    do
    {
        getPurchaseMenu(gold);
        cin >> choice;
        
     switch (choice)
        {
            case 1:
            gold -= SWORD;
            selection = "Sword";
            goldPrice = SWORD;
            break;
            
            case 2:
            gold -= SHIELD;
            selection = "Shield";
            goldPrice = SHIELD;
            break;
            
            case 3:
            gold -= POTION;
            selection = "Potion";
            goldPrice = POTION;
            break;
           
           case 4:
           gold -= 0;
           cout << "The adventures Guild waits for your Return!" << endl;
           return 0;
           break;
           
            default:
            cout << "Invalid Number\nWould you like to try again? (Y/N)" << endl;
        }
        if ( choice >= 1 && choice <=3 && gold >= 0)
        {
            cout << "Congrats! You have now purchased the " << selection << "\n You have " << gold << " gold remaining" << endl;
            cout << "Would you like to shop again (Y/N)" << endl;
            cin >> again;
        }
        else if (gold < 0)
        {
            cout << "You do not have enough gold to by the " << selection << endl;
            gold += goldPrice;
            cout << "Would you like to make a different selection? (Y/N)" << endl;
            cin >> again;
        }
         
        
        else if (choice < 1 || choice > 4)
        {
            cin >> again;
        }
        
        if (again == 'N' ||again == 'n')
        {
            cout << "The Adventures Guild waits for your Return!" << endl;
            return 0;
        }
        
    } while (again == 'Y' || again == 'y');
}

# COSC175-FinalProject-GameShopMenu
(Assisted with ChatGPT)

The Adventure's Guild Shop Menu program is a C++ Shop Selection program that allows users to purchase items from the Adventure's Guild Shop through gold currency transaction. In theory, the amount of gold available to the player will come from a stored value within the game that keeps track of the gold the user earns and loses throughout their playthrough. For this code, since there are no extended code sources, I defaulted the gold amount to 100.

When you run the code, the program will greet the user, state the amount of gold available for the user to spend, and state the 4 options to choose from
These 4 options are:
1. To buy a Sword for the price of 15 gold
2. To buy a Shield for the price of 25 gold
3. To buy a potion for the price of 10 gold
4. To exit the shop.

As the user, you must enter the integer values 1-3 to purchase an item or 4 to exit. If you enter a value lower than 1 or greater than 4, an "Invalid Input" message will occur and the program will ask if you want to retry the number input. If you select no, the program will end. If you select yes, the program will restate options 1 through 4.

When the user clicks options 1 through 3, they will get a confirmation message stating the item has been purchased, and the program will display the amount of gold currently remaining in the user's balance following the transaction.

After that message, the script will ask if the user wants to buy more and if the user says No, the program will end. If the user says yes, the program will continue, reiterating the shop menu items. This loop repeats until the use says no to trying again, buying more items, or decides to exit the shop.

If the user attempt to purchase a product without enough gold currency, the transaction will not go through, and the program will inform the user of insufficient funds.

1. Functions
The getPurchaseMenu(int money) function displays the shop menu and the player's current gold balance.
Using a function separates the menu display from the main program.
Why it matters: It separates the menu display from the main program and makes the code more organized.

3. Selection Structures
A switch statement processes the player's selection and determines which item they want to purchase.
if, else if, and default statements handle purchase conditions, insufficient funds, and invalid selections.
Why it matters: It allows the program to make decisions based on user input and available gold.

3. Repetition Structures
A do-while loop allows the player to revisit the shop menu and make multiple purchases.
The loop continues until the player chooses to exit or declines to continue shopping.
Why it matters: It prevents the program from ending after a single purchase.

These three concepts work together to create an interactive shopping experience.

Main Features

Interactive Shop Menu: Displays three purchasable items and their prices.

Gold Balance System: Starts the player with 100 gold and updates the balance after purchases.

Purchase Validation: Prevents transactions when the player does not have enough gold.

Repeat Shopping: Allows multiple purchases during one session.

Exit Option: Allows the player to leave the shop at any time.

Requirements:
A C++ compiler
The Game_ShopMenu_Script.cpp source file.

Limitations:
The user's starting gold balance is fixed at 100.
The program does not save purchases or gold balances after it closes.
The shop only has three purchasable items.
The program is not connected to an external game inventory.
